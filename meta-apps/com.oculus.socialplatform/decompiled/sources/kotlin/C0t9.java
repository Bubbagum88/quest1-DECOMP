package kotlin;

import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.0t9, reason: invalid class name */
/* loaded from: classes.dex */
public class C0t9<Data> implements InterfaceC01790Ic<Data>, InterfaceC01780Ib<Data> {
    public int A00;
    public C0Hw A01;
    public InterfaceC01780Ib<? super Data> A02;

    @Nullable
    public List<Throwable> A03;
    public boolean A04;
    public final C09N<List<Throwable>> A05;
    public final List<InterfaceC01790Ic<Data>> A06;

    @Override // kotlin.InterfaceC01790Ic
    public final void cancel() {
        this.A04 = true;
        Iterator<InterfaceC01790Ic<Data>> it = this.A06.iterator();
        while (it.hasNext()) {
            it.next().cancel();
        }
    }

    private void A00() {
        if (this.A04) {
            return;
        }
        if (this.A00 < this.A06.size() - 1) {
            this.A00++;
            A5V(this.A01, this.A02);
        } else {
            List<Throwable> list = this.A03;
            C0LR.A01(list);
            this.A02.A6K(new C0JD("Fetch failed", AnonymousClass002.A07(list)));
        }
    }

    @Override // kotlin.InterfaceC01790Ic
    public final void A1r() {
        List<Throwable> list = this.A03;
        if (list != null) {
            this.A05.A7o(list);
        }
        this.A03 = null;
        Iterator<InterfaceC01790Ic<Data>> it = this.A06.iterator();
        while (it.hasNext()) {
            it.next().A1r();
        }
    }

    @Override // kotlin.InterfaceC01790Ic
    @NonNull
    public final Class<Data> A37() {
        return ((InterfaceC01790Ic) AnonymousClass002.A04(this.A06)).A37();
    }

    @Override // kotlin.InterfaceC01790Ic
    @NonNull
    public final C0IL A38() {
        return ((InterfaceC01790Ic) AnonymousClass002.A04(this.A06)).A38();
    }

    @Override // kotlin.InterfaceC01790Ic
    public final void A5V(@NonNull C0Hw c0Hw, @NonNull InterfaceC01780Ib<? super Data> interfaceC01780Ib) {
        this.A01 = c0Hw;
        this.A02 = interfaceC01780Ib;
        this.A03 = this.A05.A18();
        this.A06.get(this.A00).A5V(c0Hw, this);
        if (this.A04) {
            cancel();
        }
    }

    @Override // kotlin.InterfaceC01780Ib
    public final void A68(@Nullable Data data) {
        if (data != null) {
            this.A02.A68(data);
        } else {
            A00();
        }
    }

    @Override // kotlin.InterfaceC01780Ib
    public final void A6K(@NonNull Exception exc) {
        List<Throwable> list = this.A03;
        C0LR.A01(list);
        list.add(exc);
        A00();
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/util/List<LX/0Ic<TData;>;>;LX/09N<Ljava/util/List<Ljava/lang/Throwable;>;>;)V */
    public C0t9(@NonNull C09N c09n, @NonNull List list) {
        this.A05 = c09n;
        if (list.isEmpty()) {
            throw AnonymousClass001.A0M("Must not be empty.");
        }
        this.A06 = list;
        this.A00 = 0;
    }
}
