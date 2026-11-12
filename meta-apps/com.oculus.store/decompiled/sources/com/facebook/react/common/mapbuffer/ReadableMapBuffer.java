package com.facebook.react.common.mapbuffer;

import X.AbstractC10410d4;
import X.AbstractC11420ej;
import X.AbstractC30771dn;
import X.AnonymousClass000;
import X.AnonymousClass002;
import X.AnonymousClass003;
import X.C17850rZ;
import X.C1FG;
import X.C20v;
import X.C422320t;
import X.C422420u;
import X.EnumC422220s;
import X.InterfaceC441529l;
import X.InterfaceC45182Dl;
import com.facebook.jni.HybridClassBase;
import java.io.IOException;
import java.nio.ByteBuffer;
import java.nio.ByteOrder;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;

/* loaded from: classes.dex */
public final class ReadableMapBuffer extends HybridClassBase implements InterfaceC441529l {
    public static final C20v Companion = new C20v();
    public static final EnumC422220s[] DATA_TYPES = EnumC422220s.values();
    public final ByteBuffer buffer;
    public int count;
    public final int offsetToMapBuffer;

    public ReadableMapBuffer(ByteBuffer byteBuffer, int i) {
        this.buffer = byteBuffer;
        this.offsetToMapBuffer = i;
        byteBuffer.order(ByteOrder.LITTLE_ENDIAN);
        this.count = this.buffer.getShort(this.offsetToMapBuffer) & 65535;
    }

    private final int getBucketIndexForKey(int i) {
        if (i <= C422420u.A00.A01 && 0 <= i) {
            short s = (short) i;
            int i2 = this.count - 1;
            int i3 = 0;
            while (i3 <= i2) {
                int i4 = (i3 + i2) >>> 1;
                int i5 = this.buffer.getShort(this.offsetToMapBuffer + 2 + (i4 * 12)) & 65535;
                int i6 = 65535 & s;
                if (i5 < i6) {
                    i3 = i4 + 1;
                } else {
                    if (i5 == i6) {
                        return i4;
                    }
                    i2 = i4 - 1;
                }
            }
        }
        return -1;
    }

    private final int getTypedValueOffsetForKey(int i, EnumC422220s enumC422220s) {
        int bucketIndexForKey = getBucketIndexForKey(i);
        if (bucketIndexForKey == -1) {
            throw new IllegalArgumentException(AbstractC10410d4.A0C("Key not found: ", i));
        }
        int i2 = bucketIndexForKey * 12;
        EnumC422220s enumC422220s2 = (C1FG.A00.enableAndroidTextMeasurementOptimizations() ? DATA_TYPES : EnumC422220s.values())[this.buffer.getShort(this.offsetToMapBuffer + 2 + i2 + 2) & 65535];
        if (enumC422220s2 == enumC422220s) {
            return this.offsetToMapBuffer + 2 + i2 + 4;
        }
        StringBuilder sb = new StringBuilder("Expected ");
        sb.append(enumC422220s);
        sb.append(" for key: ");
        sb.append(i);
        sb.append(", found ");
        sb.append(enumC422220s2);
        sb.append(" instead.");
        throw new IllegalStateException(sb.toString());
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final List<ReadableMapBuffer> readMapBufferListValue(int i) {
        ArrayList arrayListA0t = AnonymousClass000.A0t();
        int iA07 = AnonymousClass003.A07(this, i);
        int i2 = this.buffer.getInt(i + 4);
        int i3 = 0;
        while (i3 < i2) {
            int i4 = this.buffer.getInt(iA07 + i3);
            int i5 = i3 + 4;
            int i6 = iA07 + i5;
            ByteBuffer byteBufferDuplicate = this.buffer.duplicate();
            byteBufferDuplicate.position(i6);
            arrayListA0t.add(new ReadableMapBuffer(byteBufferDuplicate, i6));
            i3 = i5 + i4;
        }
        return arrayListA0t;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final String readStringValue(int i) {
        int i2 = this.offsetToMapBuffer + 2 + (this.count * 12) + this.buffer.getInt(i);
        int i3 = this.buffer.getInt(i + 4);
        byte[] bArr = new byte[i3];
        this.buffer.position(i2);
        this.buffer.get(bArr, 0, i3);
        return new String(bArr, AbstractC30771dn.A05);
    }

    @Override // X.InterfaceC441529l
    public boolean contains(int i) {
        return getBucketIndexForKey(i) != -1;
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

    @Override // X.InterfaceC441529l
    public boolean getBoolean(int i) {
        return this.buffer.getInt(getTypedValueOffsetForKey(i, EnumC422220s.A02)) == 1;
    }

    @Override // X.InterfaceC441529l
    public int getCount() {
        return this.count;
    }

    @Override // X.InterfaceC441529l
    public double getDouble(int i) {
        return this.buffer.getDouble(getTypedValueOffsetForKey(i, EnumC422220s.A03));
    }

    @Override // X.InterfaceC441529l
    public int getInt(int i) {
        return this.buffer.getInt(getTypedValueOffsetForKey(i, EnumC422220s.A05));
    }

    @Override // X.InterfaceC441529l
    public ReadableMapBuffer getMapBuffer(int i) {
        int typedValueOffsetForKey = getTypedValueOffsetForKey(i, EnumC422220s.A08);
        int i2 = this.offsetToMapBuffer + 2 + (this.count * 12) + this.buffer.getInt(typedValueOffsetForKey);
        ByteBuffer byteBufferDuplicate = this.buffer.duplicate();
        byteBufferDuplicate.position(i2);
        return new ReadableMapBuffer(byteBufferDuplicate, i2);
    }

    @Override // X.InterfaceC441529l
    public List<ReadableMapBuffer> getMapBufferList(int i) {
        return readMapBufferListValue(getTypedValueOffsetForKey(i, EnumC422220s.A09));
    }

    @Override // X.InterfaceC441529l
    public String getString(int i) {
        return readStringValue(getTypedValueOffsetForKey(i, EnumC422220s.A0A));
    }

    public int hashCode() {
        this.buffer.rewind();
        return this.buffer.hashCode();
    }

    @Override // java.lang.Iterable
    public Iterator<InterfaceC45182Dl> iterator() {
        return new C422320t(this);
    }

    public String toString() throws IOException {
        StringBuilder sbA0o = AnonymousClass000.A0o("{");
        AbstractC11420ej.A0M(sbA0o, ", ", "", "", this, new C17850rZ(4));
        return AnonymousClass002.A0q(sbA0o);
    }
}
