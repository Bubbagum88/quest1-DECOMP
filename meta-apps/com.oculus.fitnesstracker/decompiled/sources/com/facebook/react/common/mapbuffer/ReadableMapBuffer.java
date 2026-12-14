package com.facebook.react.common.mapbuffer;

import X.AnonymousClass000;
import X.C000200j;
import X.C0Q5;
import X.C0Q7;
import X.C0Q8;
import X.C0Q9;
import X.C0QB;
import X.C0QD;
import X.C0U5;
import X.C15331Aq;
import com.facebook.jni.HybridData;
import java.nio.ByteBuffer;
import java.nio.ByteOrder;
import java.util.Iterator;

/* loaded from: classes.dex */
public final class ReadableMapBuffer implements C0QD {
    public static final C0Q5 Companion = new Object() { // from class: X.0Q5
    };
    public final ByteBuffer buffer;
    public int count;
    public final HybridData mHybridData;

    private final native ByteBuffer importByteBuffer();

    /* JADX WARN: Type inference failed for: r0v0, types: [X.0Q5] */
    static {
        C0Q7.A00();
    }

    private final void readHeader() {
        if (this.buffer.getShort() != 254) {
            this.buffer.order(ByteOrder.LITTLE_ENDIAN);
        }
        this.count = this.buffer.getShort(this.buffer.position()) & 65535;
    }

    public boolean equals(Object obj) {
        if (!(obj instanceof ReadableMapBuffer)) {
            return false;
        }
        ByteBuffer byteBuffer = this.buffer;
        ByteBuffer byteBuffer2 = ((ReadableMapBuffer) obj).buffer;
        if (byteBuffer == byteBuffer2) {
            return true;
        }
        byteBuffer.rewind();
        byteBuffer2.rewind();
        return byteBuffer.equals(byteBuffer2);
    }

    @Override // X.C0QD
    public boolean getBoolean(int i) {
        return AnonymousClass000.A1O(this.buffer.getInt(getTypedValueOffsetForKey(i, C0Q9.BOOL)));
    }

    @Override // X.C0QD
    public int getCount() {
        return this.count;
    }

    @Override // X.C0QD
    public double getDouble(int i) {
        return this.buffer.getDouble(getTypedValueOffsetForKey(i, C0Q9.DOUBLE));
    }

    @Override // X.C0QD
    public int getInt(int i) {
        return this.buffer.getInt(getTypedValueOffsetForKey(i, C0Q9.INT));
    }

    @Override // X.C0QD
    public /* bridge */ /* synthetic */ C0QD getMapBuffer(int i) {
        ByteBuffer wrap = ByteBuffer.wrap(AnonymousClass000.A1a(this, getTypedValueOffsetForKey(i, C0Q9.MAP)));
        C0U5.A01(wrap);
        return new ReadableMapBuffer(wrap);
    }

    @Override // X.C0QD
    public String getString(int i) {
        return readStringValue(getTypedValueOffsetForKey(i, C0Q9.STRING));
    }

    public int hashCode() {
        this.buffer.rewind();
        return this.buffer.hashCode();
    }

    @Override // java.lang.Iterable
    public Iterator iterator() {
        return new C0QB(this);
    }

    public String toString() {
        String obj;
        StringBuilder A0h = AnonymousClass000.A0h("{");
        Iterator it = iterator();
        while (it.hasNext()) {
            C0Q8 c0q8 = (C0Q8) it.next();
            A0h.append(c0q8.A39());
            A0h.append('=');
            switch (c0q8.A3w()) {
                case BOOL:
                    A0h.append(c0q8.A2f());
                    continue;
                case INT:
                    A0h.append(c0q8.A36());
                    continue;
                case DOUBLE:
                    A0h.append(c0q8.A2s());
                    continue;
                case STRING:
                    obj = c0q8.A3l();
                    break;
                case MAP:
                    obj = c0q8.A3I().toString();
                    break;
            }
            A0h.append(obj);
            A0h.append(',');
        }
        String A0S = AnonymousClass000.A0S(A0h);
        C0U5.A01(A0S);
        return A0S;
    }

    public ReadableMapBuffer(HybridData hybridData) {
        this.mHybridData = hybridData;
        this.buffer = importByteBuffer();
        readHeader();
    }

    /* JADX WARN: Code restructure failed: missing block: B:4:0x0011, code lost:
    
        if (r1 > r9) goto L6;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final int getBucketIndexForKey(int r9) {
        /*
            r8 = this;
            X.0vd r0 = X.C0RC.A00()
            int r1 = r0.A00()
            int r0 = r0.A01()
            r7 = 0
            r6 = 1
            if (r9 > r0) goto L13
            r0 = 1
            if (r1 <= r9) goto L14
        L13:
            r0 = 0
        L14:
            r5 = -1
            if (r0 == 0) goto L3c
            short r4 = (short) r9
            int r3 = r8.count
            int r3 = r3 - r6
        L1b:
            if (r7 > r3) goto L3c
            int r2 = r7 + r3
            int r2 = r2 >>> r6
            int r0 = r2 * 12
            int r1 = r0 + 8
            java.nio.ByteBuffer r0 = r8.buffer
            short r1 = r0.getShort(r1)
            r0 = 65535(0xffff, float:9.1834E-41)
            r1 = r1 & r0
            r0 = r0 & r4
            if (r1 >= r0) goto L34
            int r7 = r2 + 1
            goto L1b
        L34:
            if (r1 < r0) goto L3b
            if (r1 == r0) goto L3b
            int r3 = r2 + (-1)
            goto L1b
        L3b:
            return r2
        L3c:
            return r5
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.react.common.mapbuffer.ReadableMapBuffer.getBucketIndexForKey(int):int");
    }

    private final int getTypedValueOffsetForKey(int i, C0Q9 c0q9) {
        int bucketIndexForKey = getBucketIndexForKey(i);
        if (bucketIndexForKey == -1) {
            throw AnonymousClass000.A0E(C000200j.A0C("Key not found: ", i));
        }
        int i2 = (bucketIndexForKey * 12) + 8;
        C0Q9 c0q92 = C0Q9.values()[this.buffer.getShort(i2 + 2) & 65535];
        if (c0q92 == c0q9) {
            return i2 + 4;
        }
        StringBuilder A0f = AnonymousClass000.A0f(c0q9, "Expected ");
        A0f.append(" for key: ");
        A0f.append(i);
        A0f.append(", found ");
        A0f.append(c0q92);
        throw AnonymousClass000.A0G(AnonymousClass000.A0P(" instead.", A0f));
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final String readStringValue(int i) {
        return new String(AnonymousClass000.A1a(this, i), C15331Aq.A05);
    }

    @Override // X.C0QD
    public boolean contains(int i) {
        return getBucketIndexForKey(i) != -1;
    }

    public ReadableMapBuffer(ByteBuffer byteBuffer) {
        this.mHybridData = null;
        this.buffer = byteBuffer;
        readHeader();
    }
}
