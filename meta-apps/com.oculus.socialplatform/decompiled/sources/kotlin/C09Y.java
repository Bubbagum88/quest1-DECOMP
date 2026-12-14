package kotlin;

import io.reactivex.internal.util.AppendOnlyLinkedArrayList;

/* renamed from: X.09Y, reason: invalid class name */
/* loaded from: classes.dex */
public final class C09Y<T> implements InterfaceC067413f, AppendOnlyLinkedArrayList.NonThrowingPredicate<Object> {
    public boolean A00;
    public long A01;
    public C066112l<Object> A02;
    public boolean A03;
    public boolean A04;
    public final InterfaceC068013t<? super T> A05;
    public final C04P<T> A06;
    public volatile boolean A07;

    public final void A00(Object obj, long j) {
        if (this.A07) {
            return;
        }
        if (!this.A00) {
            synchronized (this) {
                if (!this.A07 && this.A01 != j) {
                    if (this.A03) {
                        C066112l<Object> c066112l = this.A02;
                        if (c066112l == null) {
                            c066112l = new C066112l<>();
                            this.A02 = c066112l;
                        }
                        c066112l.A00(obj);
                    } else {
                        this.A04 = true;
                        this.A00 = true;
                    }
                }
                return;
            }
        }
        test(obj);
    }

    @Override // kotlin.InterfaceC067413f
    public final void dispose() {
        if (this.A07) {
            return;
        }
        this.A07 = true;
        this.A06.A0V(this);
    }

    public final boolean test(Object obj) {
        return this.A07 || C12Z.accept(obj, this.A05);
    }

    public C09Y(InterfaceC068013t<? super T> interfaceC068013t, C04P<T> c04p) {
        this.A05 = interfaceC068013t;
        this.A06 = c04p;
    }
}
