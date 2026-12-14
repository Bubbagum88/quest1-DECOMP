package com.oculus.userserver.managerservice;

import android.app.Service;
import android.content.Intent;
import android.os.Binder;
import android.os.Bundle;
import android.os.IBinder;
import android.text.TextUtils;
import com.google.common.base.Objects;
import com.oculus.userserver.api.user.OculusUser;
import com.oculus.userserver.api.user.OculusUserBundler;
import com.oculus.userserver.managerservice.IOculusUserManager;
import com.oculus.userserver.managerservice.OumsTelemetry;
import com.oculus.userserver.managerservice.callerverifiers.SignatureVerifier;
import com.oculus.userserver.os.FrameworkWrapper;
import java.util.ArrayList;
import java.util.List;
import java.util.Map;
import kotlin.AnonymousClass00;
import kotlin.C0122Wf;
import kotlin.C0228fR;
import kotlin.GS;
import kotlin.Mc;
import kotlin.Oe;
import kotlin.PF;

/* loaded from: classes2.dex */
public class OculusUserManagerService extends Service {
    public Oe _UL_mInjectionContext;
    public final OculusUserManagerImpl mOculusUserManager = (OculusUserManagerImpl) GS.A00(C0228fR.A1J);
    public final IOculusUserManager mService = new IOculusUserManager.Stub() { // from class: com.oculus.userserver.managerservice.OculusUserManagerService.1
        @Override // com.oculus.userserver.managerservice.IOculusUserManager
        @Deprecated
        public final int A1R() {
            return 0;
        }

        @Override // com.oculus.userserver.managerservice.IOculusUserManager
        @Deprecated
        public final void A1f() {
        }

        @Override // com.oculus.userserver.managerservice.IOculusUserManager
        @Deprecated
        public final void A2v() {
        }

        @Override // com.oculus.userserver.managerservice.IOculusUserManager
        public final boolean A0j() {
            OculusUserManagerImpl oculusUserManagerImpl = OculusUserManagerService.this.mOculusUserManager;
            C0122Wf.A0L(oculusUserManagerImpl);
            if (OculusUserManagerImpl.A00(oculusUserManagerImpl) != null) {
                return true;
            }
            long clearCallingIdentity = Binder.clearCallingIdentity();
            try {
                return FrameworkWrapper.A0C(C0122Wf.A02(oculusUserManagerImpl));
            } finally {
                Binder.restoreCallingIdentity(clearCallingIdentity);
            }
        }

        @Override // com.oculus.userserver.managerservice.IOculusUserManager
        public final void A0u() {
            OculusUserManagerService.this.mOculusUserManager.A04();
        }

        @Override // com.oculus.userserver.managerservice.IOculusUserManager
        public final Bundle A1N() {
            OculusUserManagerImpl oculusUserManagerImpl = OculusUserManagerService.this.mOculusUserManager;
            oculusUserManagerImpl.mSignatureVerifier.get().A01(SignatureVerifier.APP_SYSTEM_UTILITIES, SignatureVerifier.APP_HOME, SignatureVerifier.APP_STORE, SignatureVerifier.APP_SYSTEMUX, SignatureVerifier.APP_FIRST_TIME_NUX);
            OculusUserInternal A01 = OculusUserManagerImpl.A01(oculusUserManagerImpl).A01(FrameworkWrapper.A01(Binder.getCallingUserHandle()));
            if (A01 != null) {
                return OculusUserBundler.A00(A01.mOculusUser);
            }
            throw AnonymousClass00.A0A("getSelf() was not called by a device user.");
        }

        @Override // com.oculus.userserver.managerservice.IOculusUserManager
        public final List<Bundle> A1S() {
            OculusUserManagerImpl oculusUserManagerImpl = OculusUserManagerService.this.mOculusUserManager;
            oculusUserManagerImpl.mSignatureVerifier.get().A01(SignatureVerifier.APP_SYSTEM_UTILITIES, SignatureVerifier.APP_HOME, SignatureVerifier.APP_OCMS, SignatureVerifier.APP_SYSTEMUX);
            List<OculusUserInternal> A02 = OculusUserManagerImpl.A01(oculusUserManagerImpl).A02();
            ArrayList arrayList = new ArrayList(A02.size());
            for (OculusUserInternal oculusUserInternal : A02) {
                OculusUser oculusUser = oculusUserInternal.mOculusUser;
                if (oculusUser.mUserId == 0 || oculusUserInternal.mAccountId != null) {
                    arrayList.add(OculusUserBundler.A00(oculusUser));
                }
            }
            return arrayList;
        }

        @Override // com.oculus.userserver.managerservice.IOculusUserManager
        public final boolean A1c() {
            OculusUserManagerService.this.mOculusUserManager.mSignatureVerifier.get().A01(SignatureVerifier.APP_HOME, SignatureVerifier.APP_HORIZON, SignatureVerifier.APP_OCMS, SignatureVerifier.APP_SYSTEM_UTILITIES, SignatureVerifier.APP_SYSTEMUX);
            return FrameworkWrapper.A0A();
        }

        @Override // com.oculus.userserver.managerservice.IOculusUserManager
        public final void A2V() {
            OculusUserManagerService.this.mOculusUserManager.mUserSyncScheduler.get().A00();
        }

        /* JADX WARN: Removed duplicated region for block: B:21:0x009c A[Catch: all -> 0x00c8, TRY_ENTER, TRY_LEAVE, TryCatch #1 {, blocks: (B:4:0x0005, B:6:0x0028, B:8:0x0030, B:10:0x0038, B:32:0x00c7, B:14:0x006e, B:16:0x0076, B:18:0x007e, B:19:0x0094, B:21:0x009c, B:24:0x00a7, B:25:0x00af, B:28:0x00b1, B:29:0x00b6, B:31:0x00bb, B:33:0x0040, B:34:0x0044, B:42:0x0063, B:43:0x0064, B:46:0x006d, B:49:0x00b8, B:36:0x0045, B:37:0x004f, B:39:0x0055), top: B:3:0x0005, inners: #0, #2 }] */
        /* JADX WARN: Removed duplicated region for block: B:24:0x00a7 A[Catch: ApiError -> 0x00ba, all -> 0x00c8, TRY_ENTER, TryCatch #2 {ApiError -> 0x00ba, blocks: (B:16:0x0076, B:18:0x007e, B:19:0x0094, B:24:0x00a7, B:25:0x00af, B:28:0x00b1, B:29:0x00b6), top: B:15:0x0076, outer: #1 }] */
        @Override // com.oculus.userserver.managerservice.IOculusUserManager
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public final void A2X(java.lang.String r8, java.lang.String r9) {
            /*
                r7 = this;
                com.oculus.userserver.managerservice.OculusUserManagerService r0 = com.oculus.userserver.managerservice.OculusUserManagerService.this
                com.oculus.userserver.managerservice.OculusUserManagerImpl r3 = r0.mOculusUserManager
                monitor-enter(r3)
                X.GK<com.oculus.userserver.managerservice.callerverifiers.SignatureVerifier> r0 = r3.mSignatureVerifier     // Catch: java.lang.Throwable -> Lc8
                java.lang.Object r1 = r0.get()     // Catch: java.lang.Throwable -> Lc8
                com.oculus.userserver.managerservice.callerverifiers.SignatureVerifier r1 = (com.oculus.userserver.managerservice.callerverifiers.SignatureVerifier) r1     // Catch: java.lang.Throwable -> Lc8
                com.oculus.userserver.managerservice.callerverifiers.SignatureVerifier$InternalSignatureVerifier r0 = com.oculus.userserver.managerservice.callerverifiers.SignatureVerifier.APP_HORIZON     // Catch: java.lang.Throwable -> Lc8
                com.oculus.userserver.managerservice.callerverifiers.SignatureVerifier$InternalSignatureVerifier[] r0 = new com.oculus.userserver.managerservice.callerverifiers.SignatureVerifier.InternalSignatureVerifier[]{r0}     // Catch: java.lang.Throwable -> Lc8
                r1.A01(r0)     // Catch: java.lang.Throwable -> Lc8
                android.os.UserHandle r0 = android.os.Binder.getCallingUserHandle()     // Catch: java.lang.Throwable -> Lc8
                int r5 = com.oculus.userserver.os.FrameworkWrapper.A01(r0)     // Catch: java.lang.Throwable -> Lc8
                com.oculus.userserver.managerservice.OculusUserStore r0 = com.oculus.userserver.managerservice.OculusUserManagerImpl.A01(r3)     // Catch: java.lang.Throwable -> Lc8
                com.oculus.userserver.managerservice.OculusUserInternal r1 = r0.A01(r5)     // Catch: java.lang.Throwable -> Lc8
                if (r1 == 0) goto L40
                java.lang.String r0 = r1.mAccountId     // Catch: java.lang.Throwable -> Lc8
                boolean r0 = android.text.TextUtils.isEmpty(r0)     // Catch: java.lang.Throwable -> Lc8
                if (r0 != 0) goto L40
                java.lang.String r0 = r1.mAccountId     // Catch: java.lang.Throwable -> Lc8
                boolean r0 = com.google.common.base.Objects.equal(r8, r0)     // Catch: java.lang.Throwable -> Lc8
                if (r0 != 0) goto L6e
                java.lang.Class<com.oculus.userserver.api.AccountConflictException> r1 = com.oculus.userserver.api.AccountConflictException.class
                java.lang.String r0 = "User already logged in with different account"
                com.oculus.userserver.api.ExceptionUtils.A00(r1, r0)     // Catch: java.lang.Throwable -> Lc8
                goto L6b
            L40:
                com.oculus.userserver.managerservice.OculusUserStore r2 = com.oculus.userserver.managerservice.OculusUserManagerImpl.A01(r3)     // Catch: java.lang.Throwable -> Lc8
                monitor-enter(r2)     // Catch: java.lang.Throwable -> Lc8
                java.util.Map<java.lang.Integer, com.oculus.userserver.managerservice.OculusUserInternal> r0 = r2.mCache     // Catch: java.lang.Throwable -> Lb7
                java.util.Collection r0 = r0.values()     // Catch: java.lang.Throwable -> Lb7
                java.util.Iterator r1 = r0.iterator()     // Catch: java.lang.Throwable -> Lb7
            L4f:
                boolean r0 = r1.hasNext()     // Catch: java.lang.Throwable -> Lb7
                if (r0 == 0) goto L6d
                java.lang.Object r0 = r1.next()     // Catch: java.lang.Throwable -> Lb7
                com.oculus.userserver.managerservice.OculusUserInternal r0 = (com.oculus.userserver.managerservice.OculusUserInternal) r0     // Catch: java.lang.Throwable -> Lb7
                java.lang.String r0 = r0.mAccountId     // Catch: java.lang.Throwable -> Lb7
                boolean r0 = com.google.common.base.Objects.equal(r0, r8)     // Catch: java.lang.Throwable -> Lb7
                if (r0 == 0) goto L4f
                monitor-exit(r2)     // Catch: java.lang.Throwable -> Lc8
                java.lang.Class<com.oculus.userserver.api.AccountAlreadyOnDeviceException> r1 = com.oculus.userserver.api.AccountAlreadyOnDeviceException.class
                java.lang.String r0 = "Account already on device"
                com.oculus.userserver.api.ExceptionUtils.A00(r1, r0)     // Catch: java.lang.Throwable -> Lc8
            L6b:
                r0 = 0
                goto Lc7
            L6d:
                monitor-exit(r2)     // Catch: java.lang.Throwable -> Lc8
            L6e:
                X.GK<com.oculus.userserver.managerservice.OculusUserBackend> r0 = r3.mBackend     // Catch: java.lang.Throwable -> Lc8
                java.lang.Object r0 = r0.get()     // Catch: java.lang.Throwable -> Lc8
                com.oculus.userserver.managerservice.OculusUserBackend r0 = (com.oculus.userserver.managerservice.OculusUserBackend) r0     // Catch: java.lang.Throwable -> Lc8
                X.GK<com.oculus.userserver.net.OculusUserMethods> r0 = r0.mMethods     // Catch: com.oculus.http.core.base.ApiError -> Lba java.lang.Throwable -> Lc8
                java.lang.Object r0 = r0.get()     // Catch: com.oculus.http.core.base.ApiError -> Lba java.lang.Throwable -> Lc8
                com.oculus.userserver.net.OculusUserMethods r0 = (com.oculus.userserver.net.OculusUserMethods) r0     // Catch: com.oculus.http.core.base.ApiError -> Lba java.lang.Throwable -> Lc8
                com.oculus.userserver.net.OculusUserMethods$Methods r6 = r0.mMethods     // Catch: retrofit.RetrofitError -> Lb0 com.oculus.http.core.base.ApiError -> Lba java.lang.Throwable -> Lc8
                java.lang.String r0 = "Bearer "
                java.lang.String r4 = kotlin.C0Z.A02(r0, r9)     // Catch: retrofit.RetrofitError -> Lb0 com.oculus.http.core.base.ApiError -> Lba java.lang.Throwable -> Lc8
                java.lang.String r2 = "Mutation AddToDevice : AddToDevicePayload {   add_to_device(<input>) {    sid,  }}"
                com.google.common.collect.ImmutableMap<java.lang.Object, java.lang.Object> r0 = com.google.common.collect.RegularImmutableMap.A03     // Catch: retrofit.RetrofitError -> Lb0 com.oculus.http.core.base.ApiError -> Lba java.lang.Throwable -> Lc8
                java.lang.String r1 = com.oculus.http.common.graphql.GraphQLParamsHelper.A00(r0)     // Catch: retrofit.RetrofitError -> Lb0 com.oculus.http.core.base.ApiError -> Lba java.lang.Throwable -> Lc8
                java.lang.String r0 = ""
                com.oculus.userserver.net.AddUserToDeviceResponse r2 = r6.addUserToDevice(r4, r2, r1, r0)     // Catch: retrofit.RetrofitError -> Lb0 com.oculus.http.core.base.ApiError -> Lba java.lang.Throwable -> Lc8
                java.lang.String r0 = r2.mSyncId     // Catch: com.oculus.http.core.base.ApiError -> Lba java.lang.Throwable -> Lc8
                boolean r0 = android.text.TextUtils.isEmpty(r0)     // Catch: com.oculus.http.core.base.ApiError -> Lba java.lang.Throwable -> Lc8
                if (r0 != 0) goto La7
                java.lang.String r1 = r2.mSyncId     // Catch: java.lang.Throwable -> Lc8
                com.oculus.userserver.managerservice.OculusUserStore r0 = com.oculus.userserver.managerservice.OculusUserManagerImpl.A01(r3)     // Catch: java.lang.Throwable -> Lc8
                r0.A04(r5, r8, r1)     // Catch: java.lang.Throwable -> Lc8
                monitor-exit(r3)
                return
            La7:
                java.lang.String r1 = "Backend returned null or empty sync ID: "
                java.lang.String r0 = r2.mSyncId     // Catch: com.oculus.http.core.base.ApiError -> Lba java.lang.Throwable -> Lc8
                java.lang.IllegalStateException r0 = kotlin.C0122Wf.A0A(r1, r0)     // Catch: com.oculus.http.core.base.ApiError -> Lba java.lang.Throwable -> Lc8
                throw r0     // Catch: com.oculus.http.core.base.ApiError -> Lba java.lang.Throwable -> Lc8
            Lb0:
                r1 = move-exception
                com.oculus.http.core.base.ApiError r0 = new com.oculus.http.core.base.ApiError     // Catch: com.oculus.http.core.base.ApiError -> Lba java.lang.Throwable -> Lc8
                r0.<init>(r1)     // Catch: com.oculus.http.core.base.ApiError -> Lba java.lang.Throwable -> Lc8
                throw r0     // Catch: com.oculus.http.core.base.ApiError -> Lba java.lang.Throwable -> Lc8
            Lb7:
                r0 = move-exception
                monitor-exit(r2)     // Catch: java.lang.Throwable -> Lc8
                goto Lc7
            Lba:
                r2 = move-exception
                java.lang.String r1 = com.oculus.userserver.managerservice.OculusUserBackend.TAG     // Catch: java.lang.Throwable -> Lc8
                java.lang.String r0 = "Error adding user to device"
                kotlin.Mc.A03(r1, r0, r2)     // Catch: java.lang.Throwable -> Lc8
                java.lang.IllegalStateException r0 = new java.lang.IllegalStateException     // Catch: java.lang.Throwable -> Lc8
                r0.<init>(r2)     // Catch: java.lang.Throwable -> Lc8
            Lc7:
                throw r0     // Catch: java.lang.Throwable -> Lc8
            Lc8:
                r0 = move-exception
                monitor-exit(r3)
                throw r0
            */
            throw new UnsupportedOperationException("Method not decompiled: com.oculus.userserver.managerservice.OculusUserManagerService.AnonymousClass1.A2X(java.lang.String, java.lang.String):void");
        }

        @Override // com.oculus.userserver.managerservice.IOculusUserManager
        public final void A2a() {
            OculusUserManagerImpl oculusUserManagerImpl = OculusUserManagerService.this.mOculusUserManager;
            synchronized (oculusUserManagerImpl) {
                oculusUserManagerImpl.mSignatureVerifier.get().A01(SignatureVerifier.APP_SYSTEM_UTILITIES, SignatureVerifier.APP_HOME, SignatureVerifier.APP_SYSTEMUX, SignatureVerifier.APP_FIRST_TIME_NUX);
                int A01 = FrameworkWrapper.A01(Binder.getCallingUserHandle());
                Integer valueOf = Integer.valueOf(A01);
                OculusUserInternal A012 = OculusUserManagerImpl.A01(oculusUserManagerImpl).A01(A01);
                if (A012 != null && !TextUtils.isEmpty(A012.mAccountId)) {
                    OculusUserBackend.A01(oculusUserManagerImpl.mBackend.get(), null);
                }
                if (OculusUserManagerImpl.A03(oculusUserManagerImpl, A01)) {
                    OumsTelemetry.A01(OumsTelemetry.FrameworkCallType.REMOVE_SELF, OumsTelemetry.EVENT_FRAMEWORK_SUCCESS, A01);
                } else {
                    Mc.A08(OculusUserManagerImpl.TAG, "Could not complete removeSelf() for user %d", valueOf);
                    OumsTelemetry.A01(OumsTelemetry.FrameworkCallType.REMOVE_SELF, OumsTelemetry.EVENT_FRAMEWORK_FAILURE, A01);
                }
            }
        }

        @Override // com.oculus.userserver.managerservice.IOculusUserManager
        public final void A2b() {
            OculusUserManagerService.this.mOculusUserManager.A05();
        }

        @Override // com.oculus.userserver.managerservice.IOculusUserManager
        public final void A2c(int i) {
            OculusUserManagerService.this.mOculusUserManager.A07(i);
        }

        @Override // com.oculus.userserver.managerservice.IOculusUserManager
        public final void A31(Bundle bundle) {
            OculusUserManagerImpl oculusUserManagerImpl = OculusUserManagerService.this.mOculusUserManager;
            synchronized (oculusUserManagerImpl) {
                oculusUserManagerImpl.mSignatureVerifier.get().A01(SignatureVerifier.APP_HORIZON);
                Integer valueOf = bundle.containsKey("user_id") ? Integer.valueOf(bundle.getInt("user_id")) : null;
                String string = bundle.getString(OculusUserBundler.KEY_USER_NAME) != null ? bundle.getString(OculusUserBundler.KEY_USER_NAME) : null;
                String string2 = bundle.getString(OculusUserBundler.KEY_PICTURE_URI) != null ? bundle.getString(OculusUserBundler.KEY_PICTURE_URI) : null;
                int A01 = FrameworkWrapper.A01(Binder.getCallingUserHandle());
                if (valueOf != null) {
                    A01 = valueOf.intValue();
                }
                OculusUserInternal A012 = OculusUserManagerImpl.A01(oculusUserManagerImpl).A01(A01);
                boolean z = A012 != null ? A012.mOculusUser.mIsSuspended : false;
                OculusUserStore A013 = OculusUserManagerImpl.A01(oculusUserManagerImpl);
                synchronized (A013) {
                    Map<Integer, OculusUserInternal> map = A013.mCache;
                    Integer valueOf2 = Integer.valueOf(A01);
                    OculusUserInternal oculusUserInternal = map.get(valueOf2);
                    if (oculusUserInternal == null) {
                        Mc.A08(OculusUserStore.TAG, "Attempted to update nonexistent user, userId: %d, aborting...", valueOf2);
                    } else {
                        OculusUser oculusUser = oculusUserInternal.mOculusUser;
                        String str = oculusUser.mUserName;
                        if (string != null) {
                            str = string;
                        } else if (str == null) {
                            throw AnonymousClass00.A0B("Both parameters are null");
                        }
                        String str2 = oculusUser.mPictureUri;
                        if (string2 != null) {
                            str2 = string2;
                        } else if (str2 == null) {
                            throw AnonymousClass00.A0B("Both parameters are null");
                        }
                        A013.mCache.put(valueOf2, new OculusUserInternal(new OculusUser(str, str2, A01, oculusUser.mCreationTime, z), oculusUserInternal.mAccountId, oculusUserInternal.mSyncId));
                        OculusUserStore.A00(A013);
                    }
                }
                OculusUserInternal A014 = OculusUserManagerImpl.A01(oculusUserManagerImpl).A01(A01);
                if (A014 != null) {
                    if (!Objects.equal(A012 != null ? A012.mOculusUser.mUserName : null, A014.mOculusUser.mUserName)) {
                        long clearCallingIdentity = Binder.clearCallingIdentity();
                        FrameworkWrapper.A09(C0122Wf.A02(oculusUserManagerImpl), A014.mOculusUser.mUserName, A01);
                        Binder.restoreCallingIdentity(clearCallingIdentity);
                    }
                    if (!Objects.equal(A012 != null ? A012.mOculusUser.mPictureUri : null, A014.mOculusUser.mPictureUri)) {
                        ((PictureApplyScheduler) PF.A00(null, oculusUserManagerImpl._UL_mInjectionContext, C0228fR.A15)).A01(oculusUserManagerImpl.mContext.get(), A01);
                    }
                }
            }
        }
    };

    @Override // android.app.Service
    public final IBinder onBind(Intent intent) {
        return (IBinder) this.mService;
    }
}
