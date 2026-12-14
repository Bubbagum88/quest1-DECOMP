package com.oculus.userserver.managerservice;

import android.accounts.AccountManager;
import android.app.ActivityManager;
import android.app.Application;
import android.content.Context;
import android.content.pm.UserInfo;
import android.os.Binder;
import android.text.TextUtils;
import androidx.annotation.VisibleForTesting;
import com.facebook.inject.ScopedOn;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.google.common.collect.ImmutableMap;
import com.google.common.collect.ImmutableSet;
import com.oculus.common.build.BuildConfig;
import com.oculus.os.VrAccountManager;
import com.oculus.userserver.api.user.OculusUser;
import com.oculus.userserver.managerservice.OumsTelemetry;
import com.oculus.userserver.managerservice.callerverifiers.SignatureVerifier;
import com.oculus.userserver.os.FrameworkWrapper;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import javax.annotation.Nullable;
import kotlin.AnonymousClass00;
import kotlin.AnonymousClass79;
import kotlin.AnonymousClass83;
import kotlin.C0122Wf;
import kotlin.C0228fR;
import kotlin.GK;
import kotlin.GL;
import kotlin.Mc;
import kotlin.Oe;

@Dependencies({})
@ScopedOn(allowAtInject = BuildConfig.IS_NATIVE_MULTIDEX, allowUnscopedInjector = BuildConfig.IS_NATIVE_MULTIDEX, value = Application.class)
/* loaded from: classes2.dex */
public class OculusUserManagerImpl {
    public static final String NEW_USER_NAME = "New User";
    public static final String STATUS_SUSPENDED = "SUSPENDED";
    public static final String TAG = "OculusUserManagerImpl";
    public static volatile OculusUserManagerImpl _UL__ULSEP_com_oculus_userserver_managerservice_OculusUserManagerImpl_ULSEP_INSTANCE;
    public Oe _UL_mInjectionContext;
    public final GK<AccountManager> mAccountManager;
    public final GK<OculusUserBackend> mBackend;
    public final GK<Context> mContext;
    public final GK<SignatureVerifier> mSignatureVerifier;
    public final GK<OculusUserStore> mStore;
    public final GK<UserSyncScheduler> mUserSyncScheduler;
    public final GK<VrAccountManager> vrAm;

    /* JADX WARN: Code restructure failed: missing block: B:31:0x0113, code lost:
    
        if (r6 == null) goto L40;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final synchronized void A04() {
        /*
            Method dump skipped, instructions count: 313
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.userserver.managerservice.OculusUserManagerImpl.A04():void");
    }

    public final synchronized void A05() {
        this.mSignatureVerifier.get().A01(SignatureVerifier.APP_SYSTEM_UTILITIES);
        OculusUser A00 = A00(this);
        if (A00 != null) {
            A03(this, A00.mUserId);
        }
    }

    public final synchronized void A07(int i) {
        C0122Wf.A0L(this);
        Integer valueOf = Integer.valueOf(i);
        if (Binder.getCallingUserHandle() != FrameworkWrapper.SYSTEM) {
            throw AnonymousClass00.A08("removeUser can only be called by the system user.");
        }
        OculusUserInternal A01 = A01(this).A01(i);
        if (A01 != null && !TextUtils.isEmpty(A01.mAccountId)) {
            OculusUserBackend.A01(this.mBackend.get(), A01.mAccountId);
        }
        if (A03(this, i)) {
            OumsTelemetry.A01(OumsTelemetry.FrameworkCallType.REMOVE_TARGET, OumsTelemetry.EVENT_FRAMEWORK_SUCCESS, i);
        } else {
            Mc.A08(TAG, "Could not complete removeUser(%d)", valueOf);
            OumsTelemetry.A01(OumsTelemetry.FrameworkCallType.REMOVE_TARGET, OumsTelemetry.EVENT_FRAMEWORK_FAILURE, i);
        }
    }

    public static OculusUserStore A01(OculusUserManagerImpl oculusUserManagerImpl) {
        if (oculusUserManagerImpl.mStore.get().A01(0) == null) {
            OculusUserStore oculusUserStore = oculusUserManagerImpl.mStore.get();
            long clearCallingIdentity = Binder.clearCallingIdentity();
            try {
                UserInfo A03 = FrameworkWrapper.A03(C0122Wf.A02(oculusUserManagerImpl));
                Binder.restoreCallingIdentity(clearCallingIdentity);
                List<OculusUserInternal> singletonList = Collections.singletonList(new OculusUserInternal(new OculusUser(A03.name, "", A03.id, A03.creationTime, false), null, null));
                synchronized (oculusUserStore) {
                    oculusUserStore.mCache.clear();
                    for (OculusUserInternal oculusUserInternal : singletonList) {
                        oculusUserStore.mCache.put(Integer.valueOf(oculusUserInternal.mOculusUser.mUserId), oculusUserInternal);
                    }
                    OculusUserStore.A00(oculusUserStore);
                }
            } catch (Throwable th) {
                Binder.restoreCallingIdentity(clearCallingIdentity);
                throw th;
            }
        }
        return oculusUserManagerImpl.mStore.get();
    }

    public static boolean A03(OculusUserManagerImpl oculusUserManagerImpl, int i) {
        if (i == 0) {
            throw AnonymousClass00.A08("system user cannot be removed.");
        }
        boolean A02 = oculusUserManagerImpl.A02(i);
        if (A02) {
            A01(oculusUserManagerImpl).A03(i);
        }
        return A02;
    }

    public final synchronized void A06() {
        int i;
        int i2;
        boolean z;
        ImmutableMap<String, String> A02;
        String str;
        long clearCallingIdentity = Binder.clearCallingIdentity();
        try {
            List<UserInfo> A05 = FrameworkWrapper.A05(C0122Wf.A02(this));
            Binder.restoreCallingIdentity(clearCallingIdentity);
            AnonymousClass83 anonymousClass83 = new AnonymousClass83();
            Iterator<UserInfo> it = A05.iterator();
            while (it.hasNext()) {
                anonymousClass83.A00((AnonymousClass83) Integer.valueOf(it.next().id));
            }
            ImmutableSet build = anonymousClass83.build();
            Iterator it2 = build.iterator();
            int i3 = 0;
            int i4 = 0;
            while (it2.hasNext()) {
                int intValue = ((Integer) it2.next()).intValue();
                if (intValue != 0 && A01(this).A01(intValue) == null) {
                    if (A02(intValue)) {
                        i3++;
                    } else {
                        i4++;
                    }
                }
            }
            Iterator<OculusUserInternal> it3 = A01(this).A02().iterator();
            int i5 = 0;
            while (it3.hasNext()) {
                int i6 = it3.next().mOculusUser.mUserId;
                if (i6 != 0 && !build.contains(Integer.valueOf(i6))) {
                    A01(this).A03(i6);
                    i5++;
                }
            }
            try {
                A02 = this.mBackend.get().A02();
            } catch (IllegalStateException e) {
                Mc.A03(TAG, "Error fetching backend users", e);
            }
            if (A02 != null) {
                i = 0;
                i2 = 0;
                for (OculusUserInternal oculusUserInternal : A01(this).A02()) {
                    int i7 = oculusUserInternal.mOculusUser.mUserId;
                    if (i7 == 0 || (str = oculusUserInternal.mAccountId) == null || A02.containsKey(str)) {
                        OculusUserStore A01 = A01(this);
                        int i8 = oculusUserInternal.mOculusUser.mUserId;
                        boolean equals = STATUS_SUSPENDED.equals(A02.get(oculusUserInternal.mAccountId));
                        synchronized (A01) {
                            try {
                                Map<Integer, OculusUserInternal> map = A01.mCache;
                                Integer valueOf = Integer.valueOf(i8);
                                OculusUserInternal oculusUserInternal2 = map.get(valueOf);
                                if (oculusUserInternal2 == null) {
                                    Mc.A08(OculusUserStore.TAG, "Attempted to update nonexistent user, userId: %d, aborting...", valueOf);
                                } else {
                                    OculusUser oculusUser = oculusUserInternal2.mOculusUser;
                                    String str2 = oculusUser.mUserName;
                                    if (str2 == null) {
                                        throw AnonymousClass00.A0B("Both parameters are null");
                                    }
                                    String str3 = oculusUser.mPictureUri;
                                    if (str3 == null) {
                                        throw AnonymousClass00.A0B("Both parameters are null");
                                    }
                                    A01.mCache.put(valueOf, new OculusUserInternal(new OculusUser(str2, str3, i8, oculusUser.mCreationTime, equals), oculusUserInternal2.mAccountId, oculusUserInternal2.mSyncId));
                                    OculusUserStore.A00(A01);
                                }
                            } catch (Throwable th) {
                                throw th;
                            }
                        }
                    } else if (A03(this, i7)) {
                        i++;
                    } else {
                        i2++;
                    }
                }
                z = true;
                OumsTelemetry.A00(i, i2, i3, i4, i5, z);
            }
            i = 0;
            i2 = 0;
            z = false;
            OumsTelemetry.A00(i, i2, i3, i4, i5, z);
        } catch (Throwable th2) {
            Binder.restoreCallingIdentity(clearCallingIdentity);
            throw th2;
        }
    }

    @Inject
    public OculusUserManagerImpl(GL gl) {
        this.mContext = new AnonymousClass79(this._UL_mInjectionContext, C0228fR.A0N);
        this.mAccountManager = new AnonymousClass79(this._UL_mInjectionContext, C0228fR.A0P);
        this.vrAm = new AnonymousClass79(this._UL_mInjectionContext, C0228fR.A0E);
        this.mStore = new AnonymousClass79(this._UL_mInjectionContext, C0228fR.A14);
        this.mBackend = new AnonymousClass79(this._UL_mInjectionContext, C0228fR.A1I);
        this.mUserSyncScheduler = new AnonymousClass79(this._UL_mInjectionContext, C0228fR.A0F);
        this.mSignatureVerifier = new AnonymousClass79(this._UL_mInjectionContext, C0228fR.A0T);
        this._UL_mInjectionContext = Oe.A00(gl);
    }

    @Nullable
    @VisibleForTesting
    public static final OculusUser A00(OculusUserManagerImpl oculusUserManagerImpl) {
        for (OculusUserInternal oculusUserInternal : A01(oculusUserManagerImpl).A02()) {
            OculusUser oculusUser = oculusUserInternal.mOculusUser;
            if (oculusUser.mUserId != 0 && oculusUserInternal.mAccountId == null) {
                return oculusUser;
            }
        }
        return null;
    }

    private boolean A02(int i) {
        boolean A0D;
        long clearCallingIdentity = Binder.clearCallingIdentity();
        try {
            if (i == FrameworkWrapper.A00()) {
                A0D = false;
                if (!FrameworkWrapper.A0B((ActivityManager) this.mContext.get().getSystemService(ActivityManager.class), 0)) {
                    return A0D;
                }
            }
            A0D = FrameworkWrapper.A0D(C0122Wf.A02(this), i);
            return A0D;
        } finally {
            Binder.restoreCallingIdentity(clearCallingIdentity);
        }
    }
}
