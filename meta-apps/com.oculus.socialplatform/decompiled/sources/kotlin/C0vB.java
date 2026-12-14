package kotlin;

import android.annotation.SuppressLint;
import androidx.annotation.MainThread;
import androidx.annotation.NonNull;
import java.lang.ref.WeakReference;
import java.util.ArrayList;
import java.util.HashMap;

/* renamed from: X.0vB, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0vB extends C0EW {
    public final WeakReference<C0EY> A06;
    public C0x1<C0EX, C0EZ> A01 = new C0x1<>();
    public int A00 = 0;
    public boolean A04 = false;
    public boolean A05 = false;
    public ArrayList<C0EV> A03 = AnonymousClass001.A0m();
    public C0EV A02 = C0EV.INITIALIZED;

    private C0EV A00(C0EX c0ex) {
        HashMap<C0EX, C03H<C0EX, C0EZ>> hashMap = this.A01.A00;
        C03H<C0EX, C0EZ> c03h = hashMap.containsKey(c0ex) ? hashMap.get(c0ex).A01 : null;
        C0EV c0ev = c03h != null ? c03h.getValue().A01 : null;
        ArrayList<C0EV> arrayList = this.A03;
        C0EV c0ev2 = arrayList.isEmpty() ? null : arrayList.get(arrayList.size() - 1);
        C0EV c0ev3 = this.A02;
        if (c0ev != null && c0ev.compareTo(c0ev3) < 0) {
            c0ev3 = c0ev;
        }
        return (c0ev2 == null || c0ev2.compareTo(c0ev3) >= 0) ? c0ev3 : c0ev2;
    }

    /* JADX WARN: Code restructure failed: missing block: B:35:0x005b, code lost:
    
        continue;
     */
    /* JADX WARN: Code restructure failed: missing block: B:66:0x00cd, code lost:
    
        continue;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void A01() {
        /*
            Method dump skipped, instructions count: 299
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0vB.A01():void");
    }

    private void A02(C0EV c0ev) {
        if (this.A02 != c0ev) {
            this.A02 = c0ev;
            if (this.A04 || this.A00 != 0) {
                this.A05 = true;
                return;
            }
            this.A04 = true;
            A01();
            this.A04 = false;
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:11:0x002c, code lost:
    
        if (r8.A04 != false) goto L13;
     */
    @Override // kotlin.C0EW
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A04(@androidx.annotation.NonNull kotlin.C0EX r9) {
        /*
            r8 = this;
            java.lang.String r0 = "addObserver"
            A03(r0)
            X.0EV r1 = r8.A02
            X.0EV r0 = kotlin.C0EV.DESTROYED
            if (r1 == r0) goto Ld
            X.0EV r0 = kotlin.C0EV.INITIALIZED
        Ld:
            X.0EZ r5 = new X.0EZ
            r5.<init>(r0, r9)
            X.0x1<X.0EX, X.0EZ> r4 = r8.A01
            java.lang.Object r0 = r4.A02(r9, r5)
            if (r0 != 0) goto L7c
            java.lang.ref.WeakReference<X.0EY> r0 = r8.A06
            java.lang.Object r3 = r0.get()
            X.0EY r3 = (kotlin.C0EY) r3
            if (r3 == 0) goto L7c
            int r0 = r8.A00
            r7 = 1
            if (r0 != 0) goto L2e
            boolean r0 = r8.A04
            r6 = 0
            if (r0 == 0) goto L2f
        L2e:
            r6 = 1
        L2f:
            X.0EV r1 = r8.A00(r9)
            int r0 = r8.A00
            int r0 = r0 + 1
            r8.A00 = r0
        L39:
            X.0EV r0 = r5.A01
            int r0 = r0.compareTo(r1)
            if (r0 >= 0) goto L72
            java.util.HashMap<K, X.03H<K, V>> r0 = r4.A00
            boolean r0 = r0.containsKey(r9)
            if (r0 == 0) goto L72
            X.0EV r2 = r5.A01
            java.util.ArrayList<X.0EV> r1 = r8.A03
            r1.add(r2)
            X.0EU r0 = kotlin.C0EU.upFrom(r2)
            if (r0 == 0) goto L67
            r5.A00(r3, r0)
            int r0 = r1.size()
            int r0 = r0 + (-1)
            r1.remove(r0)
            X.0EV r1 = r8.A00(r9)
            goto L39
        L67:
            java.lang.String r0 = "no event up from "
            java.lang.String r0 = kotlin.AnonymousClass001.A0Y(r0, r2)
            java.lang.IllegalStateException r0 = kotlin.AnonymousClass001.A0N(r0)
            throw r0
        L72:
            if (r6 != 0) goto L77
            r8.A01()
        L77:
            int r0 = r8.A00
            int r0 = r0 - r7
            r8.A00 = r0
        L7c:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0vB.A04(X.0EX):void");
    }

    @Override // kotlin.C0EW
    public final void A05(@NonNull C0EX c0ex) {
        A03("removeObserver");
        this.A01.A01(c0ex);
    }

    public final void A06(@NonNull C0EU c0eu) {
        A03("handleLifecycleEvent");
        A02(c0eu.getTargetState());
    }

    @MainThread
    public final void A07(@NonNull C0EV c0ev) {
        A03("setCurrentState");
        A02(c0ev);
    }

    public C0vB(@NonNull C0EY c0ey) {
        this.A06 = new WeakReference<>(c0ey);
    }

    @SuppressLint({"RestrictedApi"})
    public static void A03(String str) {
        if (!C0x3.A00().A03()) {
            throw AnonymousClass001.A0N(C03K.A0C("Method ", str, " must be called on the main thread"));
        }
    }
}
