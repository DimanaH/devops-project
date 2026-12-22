# етап 1: компилираме
FROM gcc:14-bookworm AS build
WORKDIR /src
COPY app.cpp httplib.h ./
RUN g++ app.cpp -o app -std=c++17 -pthread -static-libstdc++ -static-libgcc

# етап 2: взимаме само готовата програма
FROM debian:bookworm-slim
COPY --from=build /src/app /app
EXPOSE 5000
CMD ["/app"]