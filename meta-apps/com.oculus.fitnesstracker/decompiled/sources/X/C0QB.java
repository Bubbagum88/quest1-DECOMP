package X;

import com.facebook.react.common.mapbuffer.ReadableMapBuffer;
import java.nio.ByteBuffer;
import java.util.Iterator;

/* renamed from: X.0QB, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0QB implements Iterator, InterfaceC03730Ty {
    public int A00;
    public final int A01;
    public final /* synthetic */ ReadableMapBuffer A02;

    @Override // java.util.Iterator
    public final void remove() {
        throw new UnsupportedOperationException("Operation is not supported for read-only collection");
    }

    public C0QB(ReadableMapBuffer readableMapBuffer) {
        this.A02 = readableMapBuffer;
        this.A01 = readableMapBuffer.count - 1;
    }

    @Override // java.util.Iterator
    public final boolean hasNext() {
        return this.A00 <= this.A01;
    }

    @Override // java.util.Iterator
    public final /* bridge */ /* synthetic */ Object next() {
        final ReadableMapBuffer readableMapBuffer = this.A02;
        int i = this.A00;
        this.A00 = i + 1;
        final int i2 = (i * 12) + 8;
        return new C0Q8(i2) { // from class: X.0QC
            public final int A00;

            {
                this.A00 = i2;
            }

            @Override // X.C0Q8
            public final boolean A2f() {
                A00(C0Q9.BOOL);
                ReadableMapBuffer readableMapBuffer2 = ReadableMapBuffer.this;
                return AnonymousClass000.A1O(readableMapBuffer2.buffer.getInt(this.A00 + 4));
            }

            @Override // X.C0Q8
            public final double A2s() {
                A00(C0Q9.DOUBLE);
                ReadableMapBuffer readableMapBuffer2 = ReadableMapBuffer.this;
                return readableMapBuffer2.buffer.getDouble(this.A00 + 4);
            }

            @Override // X.C0Q8
            public final int A36() {
                A00(C0Q9.INT);
                ReadableMapBuffer readableMapBuffer2 = ReadableMapBuffer.this;
                return readableMapBuffer2.buffer.getInt(this.A00 + 4);
            }

            @Override // X.C0Q8
            public final int A39() {
                ReadableMapBuffer readableMapBuffer2 = ReadableMapBuffer.this;
                return readableMapBuffer2.buffer.getShort(this.A00) & 65535;
            }

            @Override // X.C0Q8
            public final C0QD A3I() {
                A00(C0Q9.MAP);
                ByteBuffer wrap = ByteBuffer.wrap(AnonymousClass000.A1a(ReadableMapBuffer.this, this.A00 + 4));
                C0U5.A01(wrap);
                return new ReadableMapBuffer(wrap);
            }

            @Override // X.C0Q8
            public final String A3l() {
                String readStringValue;
                A00(C0Q9.STRING);
                readStringValue = ReadableMapBuffer.this.readStringValue(this.A00 + 4);
                return readStringValue;
            }

            private final void A00(C0Q9 c0q9) {
                C0Q9 A3w = A3w();
                if (c0q9 == A3w) {
                    return;
                }
                StringBuilder A0f = AnonymousClass000.A0f(c0q9, "Expected ");
                A0f.append(" for key: ");
                A0f.append(A39());
                A0f.append(" found ");
                A0f.append(A3w);
                throw AnonymousClass000.A0G(AnonymousClass000.A0P(" instead.", A0f));
            }

            @Override // X.C0Q8
            public final C0Q9 A3w() {
                C0Q9[] values = C0Q9.values();
                ReadableMapBuffer readableMapBuffer2 = ReadableMapBuffer.this;
                return values[readableMapBuffer2.buffer.getShort(this.A00 + 2) & 65535];
            }
        };
    }
}
