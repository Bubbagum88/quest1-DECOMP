package kotlin;

import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import java.util.ArrayList;

/* renamed from: X.0DE, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0DE {
    public int A00;
    public int A01;
    public int A02;
    public int A03;
    public int A04;
    public int A05;
    public int A06;
    public CharSequence A07;
    public CharSequence A08;

    @Nullable
    public String A09;
    public ArrayList<C0DD> A0A;
    public ArrayList<String> A0B;
    public ArrayList<String> A0C;
    public boolean A0D;
    public boolean A0E;
    public final C0Vm A0F;
    public final ClassLoader A0G;

    public C0DE(@NonNull C0Vm c0Vm, @Nullable ClassLoader classLoader) {
        this.A0A = AnonymousClass000.A0c();
        this.A0E = false;
        this.A0F = c0Vm;
        this.A0G = classLoader;
    }

    /* JADX WARN: Removed duplicated region for block: B:21:0x004e  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void A00(androidx.fragment.app.Fragment r5, java.lang.String r6, @androidx.annotation.Nullable int r7, int r8) {
        /*
            r4 = this;
            java.lang.Class r3 = r5.getClass()
            int r1 = r3.getModifiers()
            boolean r0 = r3.isAnonymousClass()
            if (r0 != 0) goto L6a
            boolean r0 = java.lang.reflect.Modifier.isPublic(r1)
            if (r0 == 0) goto L6a
            boolean r0 = r3.isMemberClass()
            if (r0 == 0) goto L20
            boolean r0 = java.lang.reflect.Modifier.isStatic(r1)
            if (r0 == 0) goto L6a
        L20:
            java.lang.String r2 = " now "
            java.lang.String r3 = ": was "
            if (r6 == 0) goto L4c
            java.lang.String r0 = r5.A0O
            if (r0 == 0) goto L4a
            boolean r0 = r6.equals(r0)
            if (r0 != 0) goto L4a
            java.lang.String r0 = "Can't change tag of fragment "
            java.lang.StringBuilder r1 = kotlin.AnonymousClass000.A0W(r5, r0)
            r1.append(r3)
            java.lang.String r0 = r5.A0O
            r1.append(r0)
            r1.append(r2)
            java.lang.String r0 = kotlin.AnonymousClass000.A0Q(r6, r1)
        L45:
            java.lang.IllegalStateException r0 = kotlin.AnonymousClass000.A0H(r0)
            throw r0
        L4a:
            r5.A0O = r6
        L4c:
            if (r7 == 0) goto L94
            r0 = -1
            if (r7 == r0) goto L77
            int r0 = r5.A03
            if (r0 == 0) goto L90
            if (r0 == r7) goto L90
            java.lang.String r0 = "Can't change container ID of fragment "
            java.lang.StringBuilder r1 = kotlin.AnonymousClass000.A0W(r5, r0)
            r1.append(r3)
            int r0 = r5.A03
            r1.append(r0)
            java.lang.String r0 = kotlin.AnonymousClass000.A0R(r2, r1, r7)
            goto L45
        L6a:
            java.lang.String r2 = "Fragment "
            java.lang.String r1 = r3.getCanonicalName()
            java.lang.String r0 = " must be a public static class to be  properly recreated from instance state."
            java.lang.String r0 = kotlin.AnonymousClass008.A0C(r2, r1, r0)
            goto L45
        L77:
            java.lang.String r0 = "Can't add fragment "
            java.lang.StringBuilder r1 = kotlin.AnonymousClass000.A0W(r5, r0)
            java.lang.String r0 = " with tag "
            r1.append(r0)
            r1.append(r6)
            java.lang.String r0 = " to container view with no id"
            java.lang.String r0 = kotlin.AnonymousClass000.A0Q(r0, r1)
            java.lang.IllegalArgumentException r0 = kotlin.AnonymousClass000.A0G(r0)
            throw r0
        L90:
            r5.A03 = r7
            r5.A02 = r7
        L94:
            X.0DD r1 = new X.0DD
            r1.<init>(r5, r8)
            java.util.ArrayList<X.0DD> r0 = r4.A0A
            r0.add(r1)
            int r0 = r4.A02
            r1.A01 = r0
            int r0 = r4.A03
            r1.A02 = r0
            int r0 = r4.A04
            r1.A03 = r0
            int r0 = r4.A05
            r1.A04 = r0
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0DE.A00(androidx.fragment.app.Fragment, java.lang.String, int, int):void");
    }

    @java.lang.Deprecated
    public C0DE() {
        this.A0A = AnonymousClass000.A0c();
        this.A0E = false;
        this.A0F = null;
        this.A0G = null;
    }
}
