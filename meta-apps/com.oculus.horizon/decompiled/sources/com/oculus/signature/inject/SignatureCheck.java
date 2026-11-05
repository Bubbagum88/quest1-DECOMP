package com.oculus.signature.inject;

import android.content.Context;
import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.inject.Assisted;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.debug.DebugMode;
import kotlin.AnonymousClass123;
import kotlin.C04570f1;
import kotlin.C08520qb;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;

@Dependencies({})
/* loaded from: classes2.dex */
public class SignatureCheck {
    public static final Class<?> TAG = SignatureCheck.class;
    public C0Tp _UL_mInjectionContext;
    public final InterfaceC04230eN<Context> mContext;
    public final DebugMode mDebugMode;
    public CheckState mFirstPartyDebugSignature;
    public CheckState mFirstPartyProductionSignature;
    public CheckState mIsTrusted;
    public CheckState mSelfCheck;
    public CheckState mSelfDebugBuild;
    public final String packageName;

    public enum CheckState {
        UNCHECKED,
        PASSED,
        FAILED
    }

    public final String toString() {
        return StringFormatUtil.formatStrLocaleSafe("%s(packageName = %s, isTrusted = %s)[self = %s, firstPartyProductionSignature = %s, firstPartyDebugSignature = %s, selfDebugBuild = %s]", "SignatureCheck", this.packageName, this.mIsTrusted.name(), this.mSelfCheck.name(), this.mFirstPartyProductionSignature.name(), this.mFirstPartyDebugSignature.name(), this.mSelfDebugBuild.name());
    }

    /* JADX WARN: Removed duplicated region for block: B:32:0x0075  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean A00() {
        /*
            r7 = this;
            com.oculus.signature.inject.SignatureCheck$CheckState r1 = r7.mIsTrusted
            com.oculus.signature.inject.SignatureCheck$CheckState r0 = com.oculus.signature.inject.SignatureCheck.CheckState.UNCHECKED
            if (r1 != r0) goto L7c
            X.0eN<android.content.Context> r0 = r7.mContext
            android.content.Context r6 = kotlin.C08520qb.A0A(r0)
            java.lang.String r5 = r7.packageName
            r4 = 0
            android.content.pm.PackageManager r2 = r6.getPackageManager()     // Catch: android.content.pm.PackageManager.NameNotFoundException -> L2f
            java.lang.String r1 = r6.getPackageName()     // Catch: android.content.pm.PackageManager.NameNotFoundException -> L2f
            r0 = 64
            android.content.pm.PackageInfo r0 = r2.getPackageInfo(r1, r0)     // Catch: android.content.pm.PackageManager.NameNotFoundException -> L2f
            android.content.pm.Signature[] r3 = r0.signatures     // Catch: android.content.pm.PackageManager.NameNotFoundException -> L2f
            int r2 = r3.length     // Catch: android.content.pm.PackageManager.NameNotFoundException -> L2f
            r1 = 0
        L21:
            if (r1 >= r2) goto L37
            r0 = r3[r1]     // Catch: android.content.pm.PackageManager.NameNotFoundException -> L2f
            boolean r0 = com.oculus.signature.SignatureHelper.A00(r6, r0, r5)     // Catch: android.content.pm.PackageManager.NameNotFoundException -> L2f
            if (r0 == 0) goto L2c
            goto L3a
        L2c:
            int r1 = r1 + 1
            goto L21
        L2f:
            r2 = move-exception
            java.lang.String r1 = com.oculus.signature.SignatureHelper.TAG
            java.lang.String r0 = "Failed to get signatures of own package?"
            android.util.Log.e(r1, r0, r2)
        L37:
            com.oculus.signature.inject.SignatureCheck$CheckState r0 = com.oculus.signature.inject.SignatureCheck.CheckState.FAILED
            goto L3d
        L3a:
            r4 = 1
            com.oculus.signature.inject.SignatureCheck$CheckState r0 = com.oculus.signature.inject.SignatureCheck.CheckState.PASSED
        L3d:
            r7.mSelfCheck = r0
            if (r4 != 0) goto L75
            X.0eN<android.content.Context> r0 = r7.mContext
            android.content.Context r1 = kotlin.C08520qb.A0A(r0)
            java.lang.String r0 = r7.packageName
            boolean r1 = com.oculus.signature.SignatureHelper.A02(r1, r0)
            if (r1 == 0) goto L8c
            com.oculus.signature.inject.SignatureCheck$CheckState r0 = com.oculus.signature.inject.SignatureCheck.CheckState.PASSED
        L51:
            r7.mFirstPartyProductionSignature = r0
            if (r1 != 0) goto L75
            X.0eN<android.content.Context> r0 = r7.mContext
            android.content.Context r1 = kotlin.C08520qb.A0A(r0)
            java.lang.String r0 = r7.packageName
            boolean r1 = com.oculus.signature.SignatureHelper.A01(r1, r0)
            if (r1 == 0) goto L89
            com.oculus.signature.inject.SignatureCheck$CheckState r0 = com.oculus.signature.inject.SignatureCheck.CheckState.PASSED
        L65:
            r7.mFirstPartyDebugSignature = r0
            if (r1 == 0) goto L86
            boolean r1 = kotlin.C08530qc.A1W()
            if (r1 == 0) goto L83
            com.oculus.signature.inject.SignatureCheck$CheckState r0 = com.oculus.signature.inject.SignatureCheck.CheckState.PASSED
        L71:
            r7.mSelfDebugBuild = r0
            if (r1 == 0) goto L86
        L75:
            com.oculus.signature.inject.SignatureCheck$CheckState r1 = com.oculus.signature.inject.SignatureCheck.CheckState.PASSED
        L77:
            r7.mIsTrusted = r1
            r7.toString()
        L7c:
            com.oculus.signature.inject.SignatureCheck$CheckState r0 = com.oculus.signature.inject.SignatureCheck.CheckState.PASSED
            boolean r0 = kotlin.AnonymousClass000.A1Y(r1, r0)
            return r0
        L83:
            com.oculus.signature.inject.SignatureCheck$CheckState r0 = com.oculus.signature.inject.SignatureCheck.CheckState.FAILED
            goto L71
        L86:
            com.oculus.signature.inject.SignatureCheck$CheckState r1 = com.oculus.signature.inject.SignatureCheck.CheckState.FAILED
            goto L77
        L89:
            com.oculus.signature.inject.SignatureCheck$CheckState r0 = com.oculus.signature.inject.SignatureCheck.CheckState.FAILED
            goto L65
        L8c:
            com.oculus.signature.inject.SignatureCheck$CheckState r0 = com.oculus.signature.inject.SignatureCheck.CheckState.FAILED
            goto L51
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.signature.inject.SignatureCheck.A00():boolean");
    }

    @Inject
    public SignatureCheck(InterfaceC04240eO interfaceC04240eO, @Assisted String str) {
        CheckState checkState = CheckState.UNCHECKED;
        this.mIsTrusted = checkState;
        this.mSelfCheck = checkState;
        this.mFirstPartyProductionSignature = checkState;
        this.mFirstPartyDebugSignature = checkState;
        this.mSelfDebugBuild = checkState;
        this.mContext = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A3Z);
        this.mDebugMode = (DebugMode) C04570f1.A00(AnonymousClass123.A1D);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
        this.packageName = str;
    }
}
