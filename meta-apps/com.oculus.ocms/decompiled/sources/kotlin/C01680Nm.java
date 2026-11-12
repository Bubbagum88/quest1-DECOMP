package kotlin;

import java.io.IOException;
import java.io.Writer;
import java.util.List;

/* renamed from: X.0Nm, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C01680Nm extends C03440go {
    public C0hX A00;
    public String A01;
    public final List<C0hX> A02;
    public static final Writer A04 = new Writer() { // from class: X.0gz
        @Override // java.io.Writer, java.io.Closeable, java.lang.AutoCloseable
        public final void close() throws IOException {
            throw AnonymousClass000.A0E();
        }

        @Override // java.io.Writer, java.io.Flushable
        public final void flush() throws IOException {
            throw AnonymousClass000.A0E();
        }

        @Override // java.io.Writer
        public final void write(char[] cArr, int i, int i2) {
            throw AnonymousClass000.A0E();
        }
    };
    public static final C0Q8 A03 = new C0Q8("closed");

    @Override // kotlin.C03440go, java.io.Flushable
    public final void flush() throws IOException {
    }

    public C01680Nm() {
        super(A04);
        this.A02 = AnonymousClass000.A0c();
        this.A00 = C0QA.A00;
    }

    private void A00(C0hX c0hX) {
        if (this.A01 != null) {
            if (!(c0hX instanceof C0QA) || this.A05) {
                ((C0Q9) ((C0hX) AnonymousClass000.A0K(this.A02))).A03(c0hX, this.A01);
            }
            this.A01 = null;
            return;
        }
        List<C0hX> list = this.A02;
        if (list.isEmpty()) {
            this.A00 = c0hX;
            return;
        }
        C0hX c0hX2 = (C0hX) AnonymousClass000.A0K(list);
        if (!(c0hX2 instanceof C0QM)) {
            throw new IllegalStateException();
        }
        ((C0QM) c0hX2).A00.add(c0hX);
    }

    @Override // kotlin.C03440go
    public final C03440go A07() throws IOException {
        C0QM c0qm = new C0QM();
        A00(c0qm);
        this.A02.add(c0qm);
        return this;
    }

    @Override // kotlin.C03440go
    public final C03440go A08() throws IOException {
        C0Q9 c0q9 = new C0Q9();
        A00(c0q9);
        this.A02.add(c0q9);
        return this;
    }

    @Override // kotlin.C03440go
    public final C03440go A09() throws IOException {
        List<C0hX> list = this.A02;
        if (list.isEmpty() || this.A01 != null) {
            throw new IllegalStateException();
        }
        if (!(AnonymousClass000.A0K(list) instanceof C0QM)) {
            throw new IllegalStateException();
        }
        list.remove(list.size() - 1);
        return this;
    }

    @Override // kotlin.C03440go
    public final C03440go A0A() throws IOException {
        List<C0hX> list = this.A02;
        if (list.isEmpty() || this.A01 != null) {
            throw new IllegalStateException();
        }
        if (!(AnonymousClass000.A0K(list) instanceof C0Q9)) {
            throw new IllegalStateException();
        }
        list.remove(list.size() - 1);
        return this;
    }

    @Override // kotlin.C03440go
    public final C03440go A0B() throws IOException {
        A00(C0QA.A00);
        return this;
    }

    @Override // kotlin.C03440go
    public final C03440go A0D(Boolean bool) throws IOException {
        if (bool == null) {
            A0B();
            return this;
        }
        A00(new C0Q8(bool));
        return this;
    }

    @Override // kotlin.C03440go
    public final C03440go A0E(Number number) throws IOException {
        if (number == null) {
            A0B();
            return this;
        }
        if (!this.A04) {
            double dDoubleValue = number.doubleValue();
            if (Double.isNaN(dDoubleValue) || Double.isInfinite(dDoubleValue)) {
                throw AnonymousClass000.A0G(AnonymousClass000.A0P("JSON forbids NaN and infinities: ", number));
            }
        }
        A00(new C0Q8(number));
        return this;
    }

    @Override // kotlin.C03440go
    public final C03440go A0F(String str) throws IOException {
        List<C0hX> list = this.A02;
        if (list.isEmpty() || this.A01 != null) {
            throw new IllegalStateException();
        }
        if (!(AnonymousClass000.A0K(list) instanceof C0Q9)) {
            throw new IllegalStateException();
        }
        this.A01 = str;
        return this;
    }

    @Override // kotlin.C03440go
    public final C03440go A0G(String str) throws IOException {
        if (str == null) {
            A0B();
            return this;
        }
        A00(new C0Q8(str));
        return this;
    }

    @Override // kotlin.C03440go, java.io.Closeable, java.lang.AutoCloseable
    public final void close() throws IOException {
        List<C0hX> list = this.A02;
        if (!list.isEmpty()) {
            throw AnonymousClass000.A0D("Incomplete document");
        }
        list.add(A03);
    }

    @Override // kotlin.C03440go
    public final C03440go A0C(long j) throws IOException {
        A00(new C0Q8(Long.valueOf(j)));
        return this;
    }

    @Override // kotlin.C03440go
    public final C03440go A0H(boolean z) throws IOException {
        A00(new C0Q8(Boolean.valueOf(z)));
        return this;
    }
}
