package com.oculus.library.utils;

import android.content.Context;
import androidx.annotation.VisibleForTesting;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.appmanager.info.ApkUpdateInfoContract;
import com.oculus.appmanager.info.InfoUtils;
import com.oculus.ocms.library.multiuser.AppSharingUtils;
import javax.annotation.Nullable;
import kotlin.C01750Nw;
import kotlin.C04780kz;
import kotlin.C0F1;
import kotlin.C0LP;
import kotlin.C0NL;
import kotlin.C0xV;
import kotlin.InterfaceC02590Uh;
import kotlin.InterfaceC02600Ui;

@Dependencies({})
/* loaded from: classes2.dex */
public class AppInternalConverter {

    @VisibleForTesting
    public static final int PRIMARY_USER_ID = 0;
    public static final String TAG = "AppInternalConverter";
    public C0NL _UL_mInjectionContext;
    public final InterfaceC02590Uh<AppSharingUtils> mAppSharingUtils;
    public final Context mContext;
    public final InterfaceC02590Uh<InfoUtils> mInfoUtils;
    public final InterfaceC02590Uh<C0F1> mMobileConfig = C04780kz.A0J(C0xV.A1W);

    @Nullable
    public Boolean mInstallSharingEnabled = null;

    /* renamed from: com.oculus.library.utils.AppInternalConverter$3, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass3 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$appmanager$info$ApkUpdateInfoContract$UpdateState;

        static {
            int[] iArr = new int[ApkUpdateInfoContract.UpdateState.values().length];
            $SwitchMap$com$oculus$appmanager$info$ApkUpdateInfoContract$UpdateState = iArr;
            try {
                iArr[ApkUpdateInfoContract.UpdateState.QUEUED.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[ApkUpdateInfoContract.UpdateState.DOWNLOADING.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[ApkUpdateInfoContract.UpdateState.DOWNLOADED.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                iArr[ApkUpdateInfoContract.UpdateState.VERIFYING.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                iArr[ApkUpdateInfoContract.UpdateState.VERIFIED.ordinal()] = 5;
            } catch (NoSuchFieldError unused5) {
            }
            try {
                iArr[ApkUpdateInfoContract.UpdateState.INSTALLING.ordinal()] = 6;
            } catch (NoSuchFieldError unused6) {
            }
            try {
                iArr[ApkUpdateInfoContract.UpdateState.UNINSTALLING.ordinal()] = 7;
            } catch (NoSuchFieldError unused7) {
            }
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:41:0x00c3, code lost:
    
        if (r1 != null) goto L42;
     */
    /* JADX WARN: Code restructure failed: missing block: B:43:0x00c8, code lost:
    
        r6 = false;
     */
    /* JADX WARN: Removed duplicated region for block: B:112:0x0223  */
    /* JADX WARN: Removed duplicated region for block: B:114:0x0226  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final com.oculus.library.model.AppStatus A00(com.oculus.library.model.AppStatus r12, @javax.annotation.Nullable final java.lang.String r13, java.lang.String r14, boolean r15) {
        /*
            Method dump skipped, instructions count: 598
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.library.utils.AppInternalConverter.A00(com.oculus.library.model.AppStatus, java.lang.String, java.lang.String, boolean):com.oculus.library.model.AppStatus");
    }

    public final boolean A01() {
        boolean zA00;
        try {
            zA00 = this.mAppSharingUtils.get().mSharingManager.A00();
        } catch (Exception e) {
            C0LP.A0M(AppSharingUtils.TAG, "Exception thrown while getting install sharing enabled status", e);
            zA00 = false;
        }
        this.mInstallSharingEnabled = Boolean.valueOf(zA00);
        return zA00;
    }

    @Inject
    public AppInternalConverter(InterfaceC02600Ui interfaceC02600Ui) {
        this.mInfoUtils = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A2e);
        this.mAppSharingUtils = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A0I);
        this.mContext = (Context) C01750Nw.A01(null, this._UL_mInjectionContext, C0xV.A0M);
        this._UL_mInjectionContext = C04780kz.A0K(interfaceC02600Ui);
    }
}
