package kotlin;

import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.fragment.app.Fragment;
import java.util.ArrayList;

/* renamed from: X.0DX, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0DX {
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
    public ArrayList<C0DW> A0A;
    public ArrayList<String> A0B;
    public ArrayList<String> A0C;
    public boolean A0D;
    public boolean A0E;
    public final C0QW A0F;
    public final ClassLoader A0G;

    @NonNull
    public C0DX A02(@NonNull Fragment fragment) {
        A01(new C0DW(fragment, 3));
        return this;
    }

    public final void A01(C0DW c0dw) {
        this.A0A.add(c0dw);
        c0dw.A01 = this.A02;
        c0dw.A02 = this.A03;
        c0dw.A03 = this.A04;
        c0dw.A04 = this.A05;
    }

    public C0DX(@NonNull C0QW c0qw, @Nullable ClassLoader classLoader) {
        this.A0A = AnonymousClass000.A0j();
        this.A0E = false;
        this.A0F = c0qw;
        this.A0G = classLoader;
    }

    /* JADX WARN: Removed duplicated region for block: B:21:0x004e  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void A03(androidx.fragment.app.Fragment r5, java.lang.String r6, @androidx.annotation.Nullable int r7, int r8) {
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
            java.lang.String r0 = r5.mTag
            if (r0 == 0) goto L4a
            boolean r0 = r6.equals(r0)
            if (r0 != 0) goto L4a
            java.lang.String r0 = "Can't change tag of fragment "
            java.lang.StringBuilder r1 = kotlin.AnonymousClass000.A0d(r5, r0)
            r1.append(r3)
            java.lang.String r0 = r5.mTag
            r1.append(r0)
            r1.append(r2)
            java.lang.String r0 = kotlin.AnonymousClass000.A0U(r6, r1)
        L45:
            java.lang.IllegalStateException r0 = kotlin.AnonymousClass000.A0J(r0)
            throw r0
        L4a:
            r5.mTag = r6
        L4c:
            if (r7 == 0) goto L94
            r0 = -1
            if (r7 == r0) goto L77
            int r0 = r5.mFragmentId
            if (r0 == 0) goto L90
            if (r0 == r7) goto L90
            java.lang.String r0 = "Can't change container ID of fragment "
            java.lang.StringBuilder r1 = kotlin.AnonymousClass000.A0d(r5, r0)
            r1.append(r3)
            int r0 = r5.mFragmentId
            r1.append(r0)
            java.lang.String r0 = kotlin.AnonymousClass000.A0V(r2, r1, r7)
            goto L45
        L6a:
            java.lang.String r2 = "Fragment "
            java.lang.String r1 = r3.getCanonicalName()
            java.lang.String r0 = " must be a public static class to be  properly recreated from instance state."
            java.lang.String r0 = kotlin.C003303x.A09(r2, r1, r0)
            goto L45
        L77:
            java.lang.String r0 = "Can't add fragment "
            java.lang.StringBuilder r1 = kotlin.AnonymousClass000.A0d(r5, r0)
            java.lang.String r0 = " with tag "
            r1.append(r0)
            r1.append(r6)
            java.lang.String r0 = " to container view with no id"
            java.lang.String r0 = kotlin.AnonymousClass000.A0U(r0, r1)
            java.lang.IllegalArgumentException r0 = kotlin.AnonymousClass000.A0H(r0)
            throw r0
        L90:
            r5.mFragmentId = r7
            r5.mContainerId = r7
        L94:
            X.0DW r0 = new X.0DW
            r0.<init>(r5, r8)
            r4.A01(r0)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0DX.A03(androidx.fragment.app.Fragment, java.lang.String, int, int):void");
    }

    @java.lang.Deprecated
    public C0DX() {
        this.A0A = AnonymousClass000.A0j();
        this.A0E = false;
        this.A0F = null;
        this.A0G = null;
    }
}
