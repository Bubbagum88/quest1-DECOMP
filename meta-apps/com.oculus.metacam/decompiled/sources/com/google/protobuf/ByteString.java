package com.google.protobuf;

import com.facebook.proxygen.HTTPTransportCallback;
import com.google.protobuf.RopeByteString;
import java.io.IOException;
import java.io.OutputStream;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Iterator;
import java.util.Stack;

/* loaded from: classes.dex */
public abstract class ByteString implements Iterable<Byte> {
    public static final ByteString EMPTY = new LiteralByteString(new byte[0]);

    public interface ByteIterator extends Iterator<Byte> {
        byte nextByte();
    }

    public abstract void copyToInternal(byte[] bArr, int i, int i2, int i3);

    public abstract int getTreeDepth();

    public abstract boolean isBalanced();

    /* JADX WARN: Can't rename method to resolve collision */
    @Override // java.lang.Iterable
    public abstract Iterator<Byte> iterator();

    /* JADX WARN: Can't rename method to resolve collision */
    @Override // java.lang.Iterable
    public abstract /* bridge */ /* synthetic */ Iterator<Byte> iterator();

    public abstract int partialHash(int i, int i2, int i3);

    public abstract int peekCachedHashCode();

    public abstract int size();

    public abstract void writeToInternal(OutputStream outputStream, int i, int i2) throws IOException;

    public static final class Output extends OutputStream {
        public static final byte[] EMPTY_BYTE_ARRAY = new byte[0];
        public byte[] buffer;
        public int bufferPos;
        public final ArrayList<ByteString> flushedBuffers;
        public int flushedBuffersTotalBytes;
        public final int initialCapacity;

        public Output(int i) {
            if (i >= 0) {
                this.initialCapacity = i;
                this.flushedBuffers = new ArrayList<>();
                this.buffer = new byte[i];
                return;
            }
            throw new IllegalArgumentException("Buffer size < 0");
        }

        private void flushFullBuffer(int i) {
            ArrayList<ByteString> arrayList = this.flushedBuffers;
            byte[] bArr = this.buffer;
            arrayList.add(new LiteralByteString(bArr));
            int length = this.flushedBuffersTotalBytes + bArr.length;
            this.flushedBuffersTotalBytes = length;
            this.buffer = new byte[Math.max(this.initialCapacity, Math.max(i, length >>> 1))];
            this.bufferPos = 0;
        }

        public synchronized int size() {
            return this.flushedBuffersTotalBytes + this.bufferPos;
        }

        public synchronized ByteString toByteString() {
            ArrayList<ByteString> arrayList;
            ByteString balancedConcat;
            int i = this.bufferPos;
            byte[] bArr = this.buffer;
            int length = bArr.length;
            if (i >= length) {
                this.flushedBuffers.add(new LiteralByteString(bArr));
                this.buffer = EMPTY_BYTE_ARRAY;
            } else if (i > 0) {
                byte[] bArr2 = new byte[i];
                System.arraycopy(bArr, 0, bArr2, 0, Math.min(length, i));
                this.flushedBuffers.add(new LiteralByteString(bArr2));
            }
            this.flushedBuffersTotalBytes += this.bufferPos;
            this.bufferPos = 0;
            ArrayList<ByteString> arrayList2 = this.flushedBuffers;
            if (!(arrayList2 instanceof Collection)) {
                arrayList = new ArrayList<>();
                Iterator<T> it = arrayList2.iterator();
                while (it.hasNext()) {
                    arrayList.add((ByteString) it.next());
                }
            } else {
                arrayList = arrayList2;
            }
            if (arrayList.isEmpty()) {
                balancedConcat = ByteString.EMPTY;
            } else {
                balancedConcat = ByteString.balancedConcat(arrayList.iterator(), arrayList.size());
            }
            return balancedConcat;
        }

        public String toString() {
            return String.format("<ByteString.Output@%s size=%d>", Integer.toHexString(System.identityHashCode(this)), Integer.valueOf(size()));
        }

        @Override // java.io.OutputStream
        public synchronized void write(int i) {
            if (this.bufferPos == this.buffer.length) {
                flushFullBuffer(1);
            }
            byte[] bArr = this.buffer;
            int i2 = this.bufferPos;
            this.bufferPos = i2 + 1;
            bArr[i2] = (byte) i;
        }

        @Override // java.io.OutputStream
        public synchronized void write(byte[] bArr, int i, int i2) {
            byte[] bArr2 = this.buffer;
            int length = bArr2.length;
            int i3 = this.bufferPos;
            int i4 = length - i3;
            if (i2 <= i4) {
                System.arraycopy(bArr, i, bArr2, i3, i2);
                this.bufferPos += i2;
            } else {
                System.arraycopy(bArr, i, bArr2, i3, i4);
                int i5 = i2 - i4;
                flushFullBuffer(i5);
                System.arraycopy(bArr, i + i4, this.buffer, 0, i5);
                this.bufferPos = i5;
            }
        }
    }

    public static ByteString balancedConcat(Iterator<ByteString> it, int i) {
        if (i == 1) {
            return it.next();
        }
        int i2 = i >>> 1;
        return balancedConcat(it, i2).concat(balancedConcat(it, i - i2));
    }

    public ByteString concat(ByteString byteString) {
        int size = size();
        int size2 = byteString.size();
        if (size + size2 < 2147483647L) {
            RopeByteString ropeByteString = this instanceof RopeByteString ? (RopeByteString) this : null;
            if (size2 == 0) {
                return this;
            }
            if (size != 0) {
                int i = size + size2;
                if (i < 128) {
                    return RopeByteString.concatenateBytes(this, byteString);
                }
                if (ropeByteString != null) {
                    ByteString byteString2 = ropeByteString.right;
                    if (byteString2.size() + size2 < 128) {
                        return new RopeByteString(ropeByteString.left, RopeByteString.concatenateBytes(byteString2, byteString));
                    }
                }
                if (ropeByteString != null) {
                    ByteString byteString3 = ropeByteString.left;
                    int treeDepth = byteString3.getTreeDepth();
                    ByteString byteString4 = ropeByteString.right;
                    if (treeDepth > byteString4.getTreeDepth() && ropeByteString.getTreeDepth() > byteString.getTreeDepth()) {
                        return new RopeByteString(byteString3, new RopeByteString(byteString4, byteString));
                    }
                }
                if (i >= RopeByteString.minLengthByDepth[Math.max(getTreeDepth(), byteString.getTreeDepth()) + 1]) {
                    return new RopeByteString(this, byteString);
                }
                RopeByteString.Balancer balancer = new RopeByteString.Balancer();
                RopeByteString.Balancer.doBalance(balancer, this);
                RopeByteString.Balancer.doBalance(balancer, byteString);
                Stack<ByteString> stack = balancer.prefixesStack;
                ByteString pop = stack.pop();
                while (!stack.isEmpty()) {
                    pop = new RopeByteString(stack.pop(), pop);
                }
                return pop;
            }
            return byteString;
        }
        StringBuilder sb = new StringBuilder(53);
        sb.append("ByteString would be too long: ");
        sb.append(size);
        sb.append("+");
        sb.append(size2);
        throw new IllegalArgumentException(sb.toString());
    }

    public void copyTo(byte[] bArr, int i, int i2, int i3) {
        if (i < 0) {
            StringBuilder sb = new StringBuilder(30);
            sb.append("Source offset < 0: ");
            sb.append(i);
            throw new IndexOutOfBoundsException(sb.toString());
        }
        if (i2 < 0) {
            StringBuilder sb2 = new StringBuilder(30);
            sb2.append("Target offset < 0: ");
            sb2.append(i2);
            throw new IndexOutOfBoundsException(sb2.toString());
        }
        if (i3 >= 0) {
            int i4 = i + i3;
            if (i4 <= size()) {
                int i5 = i2 + i3;
                if (i5 <= bArr.length) {
                    if (i3 > 0) {
                        copyToInternal(bArr, i, i2, i3);
                        return;
                    }
                    return;
                } else {
                    StringBuilder sb3 = new StringBuilder(34);
                    sb3.append("Target end offset < 0: ");
                    sb3.append(i5);
                    throw new IndexOutOfBoundsException(sb3.toString());
                }
            }
            StringBuilder sb4 = new StringBuilder(34);
            sb4.append("Source end offset < 0: ");
            sb4.append(i4);
            throw new IndexOutOfBoundsException(sb4.toString());
        }
        StringBuilder sb5 = new StringBuilder(23);
        sb5.append("Length < 0: ");
        sb5.append(i3);
        throw new IndexOutOfBoundsException(sb5.toString());
    }

    public static Output newOutput() {
        return new Output(HTTPTransportCallback.BODY_BYTES_RECEIVED);
    }

    public String toString() {
        return String.format("<ByteString@%s size=%d>", Integer.toHexString(System.identityHashCode(this)), Integer.valueOf(size()));
    }

    public void writeTo(OutputStream outputStream, int i, int i2) throws IOException {
        if (i < 0) {
            StringBuilder sb = new StringBuilder(30);
            sb.append("Source offset < 0: ");
            sb.append(i);
            throw new IndexOutOfBoundsException(sb.toString());
        }
        if (i2 >= 0) {
            int i3 = i + i2;
            if (i3 <= size()) {
                if (i2 > 0) {
                    writeToInternal(outputStream, i, i2);
                    return;
                }
                return;
            } else {
                StringBuilder sb2 = new StringBuilder(39);
                sb2.append("Source end offset exceeded: ");
                sb2.append(i3);
                throw new IndexOutOfBoundsException(sb2.toString());
            }
        }
        StringBuilder sb3 = new StringBuilder(23);
        sb3.append("Length < 0: ");
        sb3.append(i2);
        throw new IndexOutOfBoundsException(sb3.toString());
    }
}
