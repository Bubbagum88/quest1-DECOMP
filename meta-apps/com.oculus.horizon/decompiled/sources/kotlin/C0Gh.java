package kotlin;

import java.io.IOException;
import java.io.Writer;
import java.util.List;

/* renamed from: X.0Gh, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Gh extends C03Y {
    public C09V A00;
    public String A01;
    public final List<C09V> A02;
    public static final Writer A04 = new Writer() { // from class: X.041
        @Override // java.io.Writer, java.io.Closeable, java.lang.AutoCloseable
        public final void close() throws IOException {
            throw AnonymousClass000.A0F();
        }

        @Override // java.io.Writer, java.io.Flushable
        public final void flush() throws IOException {
            throw AnonymousClass000.A0F();
        }

        @Override // java.io.Writer
        public final void write(char[] cArr, int i, int i2) {
            throw AnonymousClass000.A0F();
        }
    };
    public static final C0Hm A03 = new C0Hm("closed");

    @Override // kotlin.C03Y, java.io.Flushable
    public final void flush() throws IOException {
    }

    public C0Gh() {
        super(A04);
        this.A02 = AnonymousClass000.A0j();
        this.A00 = C0K6.A00;
    }

    private void A00(C09V c09v) {
        if (this.A01 != null) {
            if (!(c09v instanceof C0K6) || this.A03) {
                ((C0K4) ((C09V) AnonymousClass000.A0N(this.A02))).A04(c09v, this.A01);
            }
            this.A01 = null;
            return;
        }
        List<C09V> list = this.A02;
        if (list.isEmpty()) {
            this.A00 = c09v;
            return;
        }
        C09V c09v2 = (C09V) AnonymousClass000.A0N(list);
        if (!(c09v2 instanceof C0KH)) {
            throw AnonymousClass000.A0I();
        }
        ((C0KH) c09v2).A00.add(c09v);
    }

    @Override // kotlin.C03Y
    public final C03Y A05() throws IOException {
        C0KH c0kh = new C0KH();
        A00(c0kh);
        this.A02.add(c0kh);
        return this;
    }

    @Override // kotlin.C03Y
    public final C03Y A06() throws IOException {
        C0K4 c0k4 = new C0K4();
        A00(c0k4);
        this.A02.add(c0k4);
        return this;
    }

    @Override // kotlin.C03Y
    public final C03Y A07() throws IOException {
        List<C09V> list = this.A02;
        if (list.isEmpty() || this.A01 != null || !(AnonymousClass000.A0N(list) instanceof C0KH)) {
            throw AnonymousClass000.A0I();
        }
        list.remove(list.size() - 1);
        return this;
    }

    @Override // kotlin.C03Y
    public final C03Y A08() throws IOException {
        List<C09V> list = this.A02;
        if (list.isEmpty() || this.A01 != null || !(AnonymousClass000.A0N(list) instanceof C0K4)) {
            throw AnonymousClass000.A0I();
        }
        list.remove(list.size() - 1);
        return this;
    }

    @Override // kotlin.C03Y
    public final C03Y A09() throws IOException {
        A00(C0K6.A00);
        return this;
    }

    @Override // kotlin.C03Y
    public final C03Y A0B(Boolean bool) throws IOException {
        if (bool == null) {
            A09();
            return this;
        }
        A00(new C0Hm(bool));
        return this;
    }

    @Override // kotlin.C03Y
    public final C03Y A0C(Number number) throws IOException {
        if (number == null) {
            A09();
            return this;
        }
        if (!super.A02) {
            double dDoubleValue = number.doubleValue();
            if (Double.isNaN(dDoubleValue) || Double.isInfinite(dDoubleValue)) {
                throw AnonymousClass000.A0H(AnonymousClass000.A0T("JSON forbids NaN and infinities: ", number));
            }
        }
        A00(new C0Hm(number));
        return this;
    }

    @Override // kotlin.C03Y
    public final C03Y A0D(String str) throws IOException {
        List<C09V> list = this.A02;
        if (list.isEmpty() || this.A01 != null || !(AnonymousClass000.A0N(list) instanceof C0K4)) {
            throw AnonymousClass000.A0I();
        }
        this.A01 = str;
        return this;
    }

    @Override // kotlin.C03Y
    public final C03Y A0E(String str) throws IOException {
        if (str == null) {
            A09();
            return this;
        }
        A00(new C0Hm(str));
        return this;
    }

    @Override // kotlin.C03Y, java.io.Closeable, java.lang.AutoCloseable
    public final void close() throws IOException {
        List<C09V> list = this.A02;
        if (!list.isEmpty()) {
            throw AnonymousClass000.A0E("Incomplete document");
        }
        list.add(A03);
    }

    @Override // kotlin.C03Y
    public final C03Y A0A(long j) throws IOException {
        A00(new C0Hm(Long.valueOf(j)));
        return this;
    }

    @Override // kotlin.C03Y
    public final C03Y A0F(boolean z) throws IOException {
        A00(new C0Hm(Boolean.valueOf(z)));
        return this;
    }
}
