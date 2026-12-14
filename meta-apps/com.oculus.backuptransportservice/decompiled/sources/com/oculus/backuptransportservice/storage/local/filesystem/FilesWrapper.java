package com.oculus.backuptransportservice.storage.local.filesystem;

import java.io.IOException;
import java.io.InputStream;
import java.io.OutputStream;
import java.nio.file.DirectoryStream;
import java.nio.file.FileVisitOption;
import java.nio.file.Files;
import java.nio.file.LinkOption;
import java.nio.file.Path;
import java.nio.file.StandardOpenOption;
import java.nio.file.attribute.FileAttribute;
import java.util.stream.Stream;

/* loaded from: classes.dex */
public class FilesWrapper {
    public boolean exists(Path path) {
        return Files.exists(path, new LinkOption[0]);
    }

    public DirectoryStream<Path> newDirectoryStream(Path path) throws IOException {
        return Files.newDirectoryStream(path);
    }

    public boolean isDirectory(Path path) {
        return Files.isDirectory(path, new LinkOption[0]);
    }

    public Path createDirectories(Path path) throws IOException {
        return Files.createDirectories(path, new FileAttribute[0]);
    }

    public Path createFile(Path path) throws IOException {
        return Files.createFile(path, new FileAttribute[0]);
    }

    public Stream<Path> walk(Path path) throws IOException {
        return Files.walk(path, new FileVisitOption[0]);
    }

    public void delete(Path path) throws IOException {
        Files.delete(path);
    }

    public OutputStream newOutputStream(Path path) throws IOException {
        return Files.newOutputStream(path, StandardOpenOption.WRITE);
    }

    public InputStream newInputStream(Path path) throws IOException {
        return Files.newInputStream(path, StandardOpenOption.READ);
    }

    public Stream<Path> list(Path path) throws IOException {
        return Files.list(path);
    }
}
