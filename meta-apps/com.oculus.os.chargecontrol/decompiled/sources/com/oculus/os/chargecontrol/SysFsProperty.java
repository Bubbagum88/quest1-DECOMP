package com.oculus.os.chargecontrol;

import java.io.BufferedReader;
import java.io.File;
import java.io.FileReader;
import java.io.IOException;
import java.io.PrintWriter;
import java.util.concurrent.ConcurrentHashMap;

/* loaded from: classes.dex */
public class SysFsProperty {
    private final ConcurrentHashMap<String, File> keys_;
    private final File parentPath_;

    public static class Value<T> {
        private final IOException exception_;
        private final T value_;

        public T get() throws IOException {
            T t = this.value_;
            if (t != null) {
                return t;
            }
            throw this.exception_;
        }

        private Value(T t) {
            this.value_ = t;
            this.exception_ = null;
        }

        private Value(IOException iOException) {
            this.value_ = null;
            this.exception_ = iOException;
        }
    }

    public SysFsProperty(File file) {
        this.keys_ = new ConcurrentHashMap<>();
        this.parentPath_ = file;
    }

    public SysFsProperty(String str) {
        this(new File(str));
    }

    private static /* synthetic */ void $closeResource(Throwable th, AutoCloseable autoCloseable) {
        if (th == null) {
            autoCloseable.close();
            return;
        }
        try {
            autoCloseable.close();
        } catch (Throwable th2) {
            th.addSuppressed(th2);
        }
    }

    public Value<Long> getLong(String str) {
        try {
            BufferedReader readerFor = readerFor(str);
            try {
                Value<Long> value = new Value<>(Long.valueOf(Long.parseLong(readerFor.readLine())));
                if (readerFor != null) {
                    $closeResource(null, readerFor);
                }
                return value;
            } finally {
            }
        } catch (IOException e) {
            return new Value<>(e);
        } catch (NumberFormatException e2) {
            return new Value<>(new IOException("parse error", e2));
        }
    }

    public void putLong(String str, long j) throws IOException {
        PrintWriter writerFor = writerFor(str);
        try {
            writerFor.printf("%d", Long.valueOf(j));
            if (writerFor != null) {
                $closeResource(null, writerFor);
            }
        } catch (Throwable th) {
            try {
                throw th;
            } catch (Throwable th2) {
                if (writerFor != null) {
                    $closeResource(th, writerFor);
                }
                throw th2;
            }
        }
    }

    private BufferedReader readerFor(String str) throws IOException {
        return new BufferedReader(new FileReader(cachedPath(str)));
    }

    private PrintWriter writerFor(String str) throws IOException {
        return new PrintWriter(cachedPath(str), "UTF-8");
    }

    private File cachedPath(String str) {
        if (str == null) {
            throw new NullPointerException();
        }
        if (str.startsWith("/") || str.indexOf("..") != -1) {
            throw new IllegalArgumentException("paths can not reference parents");
        }
        File file = this.keys_.get(str);
        if (file != null) {
            return file;
        }
        File file2 = new File(this.parentPath_, str);
        File putIfAbsent = this.keys_.putIfAbsent(str, file2);
        return putIfAbsent == null ? file2 : putIfAbsent;
    }
}
