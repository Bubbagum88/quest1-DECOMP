package com.oculus.library.utils;

import android.content.Context;
import androidx.annotation.VisibleForTesting;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.appmanager.info.ApkUpdateInfo;
import com.oculus.appmanager.info.ApkUpdateInfoContract;
import com.oculus.appmanager.info.InfoUtils;
import com.oculus.ocms.library.multiuser.AppSharingUtils;
import java.util.Comparator;
import javax.annotation.Nullable;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C0Tp;
import kotlin.C0UQ;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;
import kotlin.InterfaceC08630ra;

@Dependencies({})
/* loaded from: classes2.dex */
public class AppInternalConverter {

    @VisibleForTesting
    public static final int PRIMARY_USER_ID = 0;
    public static final String TAG = "AppInternalConverter";
    public C0Tp _UL_mInjectionContext;
    public final InterfaceC04230eN<AppSharingUtils> mAppSharingUtils;
    public final Context mContext;
    public final InterfaceC04230eN<InfoUtils> mInfoUtils;
    public final InterfaceC04230eN<InterfaceC08630ra> mMobileConfig = C08530qc.A0G(AnonymousClass123.A4b);

    @Nullable
    public Boolean mInstallSharingEnabled = null;

    /* JADX WARN: Unexpected interfaces in signature: [com.google.common.base.Predicate<com.oculus.appmanager.info.ApkUpdateInfo>] */
    /* renamed from: com.oculus.library.utils.AppInternalConverter$1, reason: invalid class name */
    public class AnonymousClass1 {
        public final /* synthetic */ AppInternalConverter this$0;
        public final /* synthetic */ String val$packageName;
    }

    /* renamed from: com.oculus.library.utils.AppInternalConverter$2, reason: invalid class name */
    public class AnonymousClass2 implements Comparator<ApkUpdateInfo> {
        public final /* synthetic */ AppInternalConverter this$0;
    }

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

    @Inject
    public AppInternalConverter(InterfaceC04240eO interfaceC04240eO) {
        this.mInfoUtils = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A5K);
        this.mAppSharingUtils = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A3W);
        this.mContext = (Context) C0UQ.A00(null, this._UL_mInjectionContext, AnonymousClass123.A3Z);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
    }
}
