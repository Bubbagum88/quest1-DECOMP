package com.facebook.stetho.dumpapp;

import java.io.BufferedOutputStream;
import java.io.DataInputStream;
import java.io.DataOutputStream;
import java.io.IOException;
import java.io.InputStream;
import java.io.OutputStream;
import java.io.PrintStream;

/* loaded from: classes.dex */
public class Framer {
    public final DataInputStream mInput;
    public final DataOutputStream mMultiplexedOutputStream;
    public final InputStream mStdin = new FramingInputStream();
    public final PrintStream mStdout = new PrintStream(new BufferedOutputStream(new FramingOutputStream((byte) 49)));
    public final PrintStream mStderr = new PrintStream(new FramingOutputStream((byte) 50));

    public static class ClosedHelper {
        public volatile boolean mClosed;

        public void close() {
            this.mClosed = true;
        }

        public void throwIfClosed() throws IOException {
            if (this.mClosed) {
                throw new IOException("Stream is closed");
            }
        }
    }

    public class FramingInputStream extends InputStream {
        public final ClosedHelper mClosedHelper = new ClosedHelper();

        public FramingInputStream() {
        }

        @Override // java.io.InputStream, java.io.Closeable, java.lang.AutoCloseable
        public void close() throws IOException {
            this.mClosedHelper.close();
        }

        @Override // java.io.InputStream
        public int read() throws IOException {
            byte[] bArr = new byte[1];
            if (read(bArr) == 0) {
                return -1;
            }
            return bArr[0];
        }

        @Override // java.io.InputStream
        public int read(byte[] bArr) throws IOException {
            return read(bArr, 0, bArr.length);
        }

        @Override // java.io.InputStream
        public int read(byte[] bArr, int i, int i2) throws IOException {
            int readInt;
            this.mClosedHelper.throwIfClosed();
            Framer framer = Framer.this;
            synchronized (framer) {
                framer.writeIntFrame((byte) 95, i2);
                DataInputStream dataInputStream = framer.mInput;
                byte readByte = dataInputStream.readByte();
                if (readByte == 45) {
                    readInt = dataInputStream.readInt();
                    if (readInt > 0) {
                        if (readInt > i2) {
                            throw new DumpappFramingException("Expected at most " + i2 + " bytes, got: " + readInt);
                        }
                        dataInputStream.readFully(bArr, i, readInt);
                    }
                } else {
                    throw new UnexpectedFrameException((byte) 45, readByte);
                }
            }
            return readInt;
        }

        @Override // java.io.InputStream
        public long skip(long j) throws IOException {
            long j2;
            byte[] bArr = new byte[(int) Math.min(j, 2048L)];
            synchronized (Framer.this) {
                j2 = 0;
                while (j2 < j) {
                    int read = read(bArr);
                    if (read < 0) {
                        break;
                    }
                    j2 += read;
                }
            }
            return j2;
        }
    }

    public class FramingOutputStream extends OutputStream {
        public final ClosedHelper mClosedHelper = new ClosedHelper();
        public final byte mPrefix;

        public FramingOutputStream(byte b) {
            this.mPrefix = b;
        }

        @Override // java.io.OutputStream, java.io.Closeable, java.lang.AutoCloseable
        public void close() throws IOException {
            this.mClosedHelper.close();
        }

        @Override // java.io.OutputStream
        public void write(int i) throws IOException {
            write(new byte[]{(byte) i}, 0, 1);
        }

        @Override // java.io.OutputStream
        public void write(byte[] bArr) throws IOException {
            write(bArr, 0, bArr.length);
        }

        @Override // java.io.OutputStream
        public void write(byte[] bArr, int i, int i2) throws IOException {
            this.mClosedHelper.throwIfClosed();
            if (i2 > 0) {
                try {
                    Framer framer = Framer.this;
                    synchronized (framer) {
                        framer.writeIntFrame(this.mPrefix, i2);
                        DataOutputStream dataOutputStream = framer.mMultiplexedOutputStream;
                        dataOutputStream.write(bArr, i, i2);
                        dataOutputStream.flush();
                    }
                } catch (IOException e) {
                    throw new DumpappOutputBrokenException(e);
                }
            }
        }
    }

    public Framer(InputStream inputStream, OutputStream outputStream) throws IOException {
        this.mInput = new DataInputStream(inputStream);
        this.mMultiplexedOutputStream = new DataOutputStream(outputStream);
    }

    public void writeExitCode(int i) throws IOException {
        this.mStdout.flush();
        this.mStderr.flush();
        writeIntFrame((byte) 120, i);
    }

    public void writeIntFrame(byte b, int i) throws IOException {
        DataOutputStream dataOutputStream = this.mMultiplexedOutputStream;
        dataOutputStream.write(b);
        dataOutputStream.writeInt(i);
    }
}
