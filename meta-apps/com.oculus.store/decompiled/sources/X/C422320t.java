package X;

import com.facebook.react.common.mapbuffer.ReadableMapBuffer;
import java.nio.ByteBuffer;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.20t, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C422320t implements Iterator<InterfaceC45182Dl>, InterfaceC03720Fv {
    public int A00;
    public final int A01;
    public final /* synthetic */ ReadableMapBuffer A02;

    public C422320t(ReadableMapBuffer readableMapBuffer) {
        this.A02 = readableMapBuffer;
        this.A01 = readableMapBuffer.count - 1;
    }

    @Override // java.util.Iterator
    public final boolean hasNext() {
        return this.A00 <= this.A01;
    }

    @Override // java.util.Iterator
    public final /* bridge */ /* synthetic */ InterfaceC45182Dl next() {
        final ReadableMapBuffer readableMapBuffer = this.A02;
        int i = this.A00;
        this.A00 = i + 1;
        EnumC422220s[] enumC422220sArr = ReadableMapBuffer.DATA_TYPES;
        final int i2 = readableMapBuffer.offsetToMapBuffer + 2 + (i * 12);
        return new InterfaceC45182Dl(i2) { // from class: X.20p
            public final int A00;

            {
                this.A00 = i2;
            }

            private final void A00(EnumC422220s enumC422220s) {
                EnumC422220s enumC422220sAAH = AAH();
                if (enumC422220s == enumC422220sAAH) {
                    return;
                }
                int iA7r = A7r();
                StringBuilder sb = new StringBuilder("Expected ");
                sb.append(enumC422220s);
                sb.append(" for key: ");
                sb.append(iA7r);
                sb.append(" found ");
                sb.append(enumC422220sAAH);
                sb.append(" instead.");
                throw new IllegalStateException(sb.toString());
            }

            @Override // X.InterfaceC45182Dl
            public final boolean A5q() {
                A00(EnumC422220s.A02);
                ReadableMapBuffer readableMapBuffer2 = this.A01;
                int i3 = this.A00 + 4;
                EnumC422220s[] enumC422220sArr2 = ReadableMapBuffer.DATA_TYPES;
                return readableMapBuffer2.buffer.getInt(i3) == 1;
            }

            @Override // X.InterfaceC45182Dl
            public final double[] A6i() {
                A00(EnumC422220s.A04);
                ReadableMapBuffer readableMapBuffer2 = this.A01;
                int i3 = this.A00 + 4;
                EnumC422220s[] enumC422220sArr2 = ReadableMapBuffer.DATA_TYPES;
                int iA07 = AnonymousClass003.A07(readableMapBuffer2, i3);
                double[] dArr = new double[readableMapBuffer2.buffer.getInt(i3 + 4) / 8];
                ByteBuffer byteBufferOrder = readableMapBuffer2.buffer.duplicate().order(readableMapBuffer2.buffer.order());
                byteBufferOrder.position(iA07);
                byteBufferOrder.asDoubleBuffer().get(dArr);
                return dArr;
            }

            @Override // X.InterfaceC45182Dl
            public final double A6j() {
                A00(EnumC422220s.A03);
                ReadableMapBuffer readableMapBuffer2 = this.A01;
                int i3 = this.A00 + 4;
                EnumC422220s[] enumC422220sArr2 = ReadableMapBuffer.DATA_TYPES;
                return readableMapBuffer2.buffer.getDouble(i3);
            }

            @Override // X.InterfaceC45182Dl
            public final int[] A7j() {
                A00(EnumC422220s.A06);
                ReadableMapBuffer readableMapBuffer2 = this.A01;
                int i3 = this.A00 + 4;
                EnumC422220s[] enumC422220sArr2 = ReadableMapBuffer.DATA_TYPES;
                int iA07 = AnonymousClass003.A07(readableMapBuffer2, i3);
                int[] iArr = new int[readableMapBuffer2.buffer.getInt(i3 + 4) / 4];
                ByteBuffer byteBufferOrder = readableMapBuffer2.buffer.duplicate().order(readableMapBuffer2.buffer.order());
                byteBufferOrder.position(iA07);
                byteBufferOrder.asIntBuffer().get(iArr);
                return iArr;
            }

            @Override // X.InterfaceC45182Dl
            public final int A7k() {
                A00(EnumC422220s.A05);
                ReadableMapBuffer readableMapBuffer2 = this.A01;
                int i3 = this.A00 + 4;
                EnumC422220s[] enumC422220sArr2 = ReadableMapBuffer.DATA_TYPES;
                return readableMapBuffer2.buffer.getInt(i3);
            }

            @Override // X.InterfaceC45182Dl
            public final int A7r() {
                ReadableMapBuffer readableMapBuffer2 = this.A01;
                int i3 = this.A00;
                EnumC422220s[] enumC422220sArr2 = ReadableMapBuffer.DATA_TYPES;
                return readableMapBuffer2.buffer.getShort(i3) & 65535;
            }

            @Override // X.InterfaceC45182Dl
            public final long A89() {
                A00(EnumC422220s.A07);
                ReadableMapBuffer readableMapBuffer2 = this.A01;
                int i3 = this.A00 + 4;
                EnumC422220s[] enumC422220sArr2 = ReadableMapBuffer.DATA_TYPES;
                return readableMapBuffer2.buffer.getLong(i3);
            }

            @Override // X.InterfaceC45182Dl
            public final List<InterfaceC441529l> A8B() {
                A00(EnumC422220s.A09);
                return this.A01.readMapBufferListValue(this.A00 + 4);
            }

            @Override // X.InterfaceC45182Dl
            public final InterfaceC441529l A8C() {
                A00(EnumC422220s.A08);
                ReadableMapBuffer readableMapBuffer2 = this.A01;
                int i3 = this.A00 + 4;
                EnumC422220s[] enumC422220sArr2 = ReadableMapBuffer.DATA_TYPES;
                int iA07 = AnonymousClass003.A07(readableMapBuffer2, i3);
                ByteBuffer byteBufferDuplicate = readableMapBuffer2.buffer.duplicate();
                byteBufferDuplicate.position(iA07);
                return new ReadableMapBuffer(byteBufferDuplicate, iA07);
            }

            @Override // X.InterfaceC45182Dl
            public final String A9y() {
                A00(EnumC422220s.A0A);
                return this.A01.readStringValue(this.A00 + 4);
            }

            @Override // X.InterfaceC45182Dl
            public final EnumC422220s AAH() {
                EnumC422220s[] enumC422220sArrValues = C1FG.A00.enableAndroidTextMeasurementOptimizations() ? ReadableMapBuffer.DATA_TYPES : EnumC422220s.values();
                ReadableMapBuffer readableMapBuffer2 = this.A01;
                int i3 = this.A00 + 2;
                EnumC422220s[] enumC422220sArr2 = ReadableMapBuffer.DATA_TYPES;
                return enumC422220sArrValues[65535 & readableMapBuffer2.buffer.getShort(i3)];
            }
        };
    }

    @Override // java.util.Iterator
    public final void remove() {
        throw AnonymousClass001.A0t();
    }
}
