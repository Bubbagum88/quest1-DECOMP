package com.google.android.gms.dynamic;

import android.content.Intent;
import android.os.Bundle;
import android.view.View;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.fragment.app.Fragment;
import com.google.android.gms.common.annotation.KeepForSdk;
import com.google.android.gms.dynamic.IFragmentWrapper;
import kotlin.AnonymousClass001;
import kotlin.C0Oh;
import kotlin.C0vL;
import kotlin.C0vN;
import kotlin.C0vZ;
import kotlin.C11902qj;
import kotlin.C1Gd;

@KeepForSdk
/* loaded from: classes2.dex */
public final class SupportFragmentWrapper extends IFragmentWrapper.Stub {
    public Fragment A00;

    @Override // com.google.android.gms.dynamic.IFragmentWrapper
    @NonNull
    public final IObjectWrapper AAF() {
        return new ObjectWrapper(null);
    }

    @Nullable
    @KeepForSdk
    public static SupportFragmentWrapper wrap(@Nullable Fragment fragment) {
        if (fragment != null) {
            return new SupportFragmentWrapper(fragment);
        }
        return null;
    }

    @Override // com.google.android.gms.dynamic.IFragmentWrapper
    public final boolean AA1() {
        return this.A00.A0O();
    }

    @Override // com.google.android.gms.dynamic.IFragmentWrapper
    public final int AA2() {
        return this.A00.A03;
    }

    @Override // com.google.android.gms.dynamic.IFragmentWrapper
    public final int AA7() {
        return this.A00.A05;
    }

    @Override // com.google.android.gms.dynamic.IFragmentWrapper
    @Nullable
    public final Bundle AA9() {
        return this.A00.A06;
    }

    @Override // com.google.android.gms.dynamic.IFragmentWrapper
    @Nullable
    public final IFragmentWrapper AAB() {
        return wrap(this.A00.A0D);
    }

    @Override // com.google.android.gms.dynamic.IFragmentWrapper
    @Nullable
    public final IFragmentWrapper AAC() {
        String str;
        Fragment fragment = this.A00;
        Fragment fragment2 = fragment.A0E;
        if (fragment2 == null) {
            C0vN c0vN = fragment.A0H;
            fragment2 = (c0vN == null || (str = fragment.A0R) == null) ? null : c0vN.A0G(str);
        }
        return wrap(fragment2);
    }

    @Override // com.google.android.gms.dynamic.IFragmentWrapper
    @NonNull
    public final IObjectWrapper AAD() {
        C0vZ<?> c0vZ = this.A00.A0F;
        return new ObjectWrapper(c0vZ == null ? null : c0vZ.A00);
    }

    @Override // com.google.android.gms.dynamic.IFragmentWrapper
    @NonNull
    public final IObjectWrapper AAE() {
        return new ObjectWrapper(this.A00.A03().getResources());
    }

    @Override // com.google.android.gms.dynamic.IFragmentWrapper
    @Nullable
    public final String AAG() {
        return this.A00.A0Q;
    }

    @Override // com.google.android.gms.dynamic.IFragmentWrapper
    public final void AAI(boolean z) {
        Fragment fragment = this.A00;
        if (fragment.A0Y != z) {
            fragment.A0Y = z;
            C0vZ<?> c0vZ = fragment.A0F;
            if (c0vZ == null || !fragment.A0T || fragment.A0Z) {
                return;
            }
            ((C0Oh) c0vZ).A00.supportInvalidateOptionsMenu();
        }
    }

    @Override // com.google.android.gms.dynamic.IFragmentWrapper
    public final void AAJ(boolean z) {
        C0vZ<?> c0vZ;
        Fragment fragment = this.A00;
        if (fragment.A0d != z) {
            fragment.A0d = z;
            if (!fragment.A0Y || (c0vZ = fragment.A0F) == null || !fragment.A0T || fragment.A0Z) {
                return;
            }
            ((C0Oh) c0vZ).A00.supportInvalidateOptionsMenu();
        }
    }

    @Override // com.google.android.gms.dynamic.IFragmentWrapper
    public final void AAK(boolean z) {
        Fragment fragment = this.A00;
        fragment.A0h = z;
        C0vN c0vN = fragment.A0H;
        if (c0vN == null) {
            fragment.A0i = true;
            return;
        }
        C0vL c0vL = c0vN.A08;
        if (z) {
            c0vL.A00(fragment);
        } else {
            c0vL.A01(fragment);
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:23:0x0035, code lost:
    
        if (r7 != false) goto L24;
     */
    @Override // com.google.android.gms.dynamic.IFragmentWrapper
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void AAL(boolean r7) {
        /*
            r6 = this;
            androidx.fragment.app.Fragment r3 = r6.A00
            boolean r0 = r3.A0j
            r5 = 5
            if (r0 != 0) goto L2e
            if (r7 == 0) goto L2e
            int r0 = r3.A04
            if (r0 >= r5) goto L2e
            X.0vN r4 = r3.A0H
            if (r4 == 0) goto L2e
            X.0vZ<?> r0 = r3.A0F
            if (r0 == 0) goto L2e
            boolean r0 = r3.A0T
            if (r0 == 0) goto L2e
            boolean r0 = r3.A0c
            if (r0 == 0) goto L2e
            X.0De r2 = r4.A0K(r3)
            androidx.fragment.app.Fragment r1 = r2.A02
            boolean r0 = r1.A0V
            if (r0 == 0) goto L2e
            boolean r0 = r4.A0G
            if (r0 == 0) goto L45
            r0 = 1
            r4.A0H = r0
        L2e:
            r3.A0j = r7
            int r0 = r3.A04
            if (r0 >= r5) goto L37
            r0 = 1
            if (r7 == 0) goto L38
        L37:
            r0 = 0
        L38:
            r3.A0V = r0
            android.os.Bundle r0 = r3.A07
            if (r0 == 0) goto L44
            java.lang.Boolean r0 = java.lang.Boolean.valueOf(r7)
            r3.A0P = r0
        L44:
            return
        L45:
            r0 = 0
            r1.A0V = r0
            r2.A01()
            goto L2e
        */
        throw new UnsupportedOperationException("Method not decompiled: com.google.android.gms.dynamic.SupportFragmentWrapper.AAL(boolean):void");
    }

    @Override // com.google.android.gms.dynamic.IFragmentWrapper
    public final void AAM(@NonNull Intent intent) {
        Fragment fragment = this.A00;
        C0vZ<?> c0vZ = fragment.A0F;
        if (c0vZ == null) {
            throw AnonymousClass001.A0N(AnonymousClass001.A0Z(" not attached to Activity", AnonymousClass001.A0h(fragment, "Fragment ")));
        }
        c0vZ.A01.startActivity(intent, null);
    }

    @Override // com.google.android.gms.dynamic.IFragmentWrapper
    public final void AAN(@NonNull Intent intent, int i) {
        this.A00.A0F(intent, i);
    }

    @Override // com.google.android.gms.dynamic.IFragmentWrapper
    public final boolean AAP() {
        return this.A00.A0h;
    }

    @Override // com.google.android.gms.dynamic.IFragmentWrapper
    public final boolean AAQ() {
        return this.A00.A0j;
    }

    @Override // com.google.android.gms.dynamic.IFragmentWrapper
    public final boolean AAR() {
        Fragment fragment = this.A00;
        return fragment.A0F != null && fragment.A0T;
    }

    @Override // com.google.android.gms.dynamic.IFragmentWrapper
    public final boolean AAS() {
        return this.A00.A0W;
    }

    @Override // com.google.android.gms.dynamic.IFragmentWrapper
    public final boolean AAT() {
        return this.A00.A0Z;
    }

    @Override // com.google.android.gms.dynamic.IFragmentWrapper
    public final boolean AAU() {
        return this.A00.A0b;
    }

    @Override // com.google.android.gms.dynamic.IFragmentWrapper
    public final boolean AAV() {
        return this.A00.A0f;
    }

    @Override // com.google.android.gms.dynamic.IFragmentWrapper
    public final boolean AAW() {
        return C1Gd.A1S(this.A00.A04, 7);
    }

    public SupportFragmentWrapper(Fragment fragment) {
        this.A00 = fragment;
    }

    @Override // com.google.android.gms.dynamic.IFragmentWrapper
    public final void AAH(@NonNull IObjectWrapper iObjectWrapper) {
        View view = (View) ObjectWrapper.unwrap(iObjectWrapper);
        Fragment fragment = this.A00;
        C11902qj.A01(view);
        view.setOnCreateContextMenuListener(fragment);
    }

    @Override // com.google.android.gms.dynamic.IFragmentWrapper
    public final void AAO(@NonNull IObjectWrapper iObjectWrapper) {
        View view = (View) ObjectWrapper.unwrap(iObjectWrapper);
        C11902qj.A01(view);
        view.setOnCreateContextMenuListener(null);
    }
}
