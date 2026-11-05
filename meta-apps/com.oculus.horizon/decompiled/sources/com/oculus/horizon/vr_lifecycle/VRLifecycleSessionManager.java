package com.oculus.horizon.vr_lifecycle;

import android.app.Application;
import android.content.Context;
import com.facebook.acra.LogCatCollector;
import com.facebook.inject.ForAppContext;
import com.facebook.inject.ScopedOn;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.google.common.collect.ImmutableList;
import com.oculus.horizon.vr_lifecycle.query.GraphQLVRLifecycleParams;
import com.oculus.horizon.vr_lifecycle.query.GraphQLVRLifecycleQuery;
import com.oculus.horizon.vr_lifecycle.query.GraphQLVRLifecycleResponse;
import com.oculus.horizon.vr_lifecycle.query.VRLifecycleMethods;
import com.oculus.http.core.base.ApiCallback;
import com.oculus.http.core.base.ApiError;
import com.oculus.util.device.DeviceUtils;
import java.io.BufferedReader;
import java.io.File;
import java.io.FileInputStream;
import java.io.FileOutputStream;
import java.io.IOException;
import java.io.InputStreamReader;
import java.util.Collections;
import java.util.Comparator;
import java.util.Map;
import java.util.TreeSet;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass123;
import kotlin.C01900Hl;
import kotlin.C08520qb;
import kotlin.C09x;
import kotlin.C0Qr;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;

@Dependencies({"_UL__ULSEP_android_content_Context_ULSEP_com_facebook_inject_ForAppContext_ULSEP_BINDING_ID", "_UL__ULSEP_com_oculus_horizon_vr_ULUNDERSCORE_lifecycle_VRLifecycleJobScheduler_ULSEP_BINDING_ID"})
@ScopedOn(allowAtInject = true, allowUnscopedInjector = true, value = Application.class)
/* loaded from: classes2.dex */
public class VRLifecycleSessionManager {
    public static final C09x GSON_CONVERTER = new C09x();
    public static final String SESSION_INFO_PATH = "sessionInfo";
    public static final String TAG = "VRLifecycleSessionManager";
    public static volatile VRLifecycleSessionManager _UL__ULSEP_com_oculus_horizon_vr_ULUNDERSCORE_lifecycle_VRLifecycleSessionManager_ULSEP_INSTANCE;
    public C0Tp _UL_mInjectionContext;
    public final Context mContext;
    public final InterfaceC04230eN<VRLifecycleJobScheduler> mJobSchedulerLazy;
    public final InterfaceC04230eN<VRLifecycleMethods> mVRLifecycleMethods;
    public boolean mIsSessionActive = false;
    public long mSessionStartTime = 0;

    @Nullable
    public String mLastAppActive = null;
    public Map<String, AppUsageInfo> mPackageNameToAppUsageInfo = Collections.synchronizedMap(AnonymousClass000.A0l());

    public interface MarkSessionEndCallback {
        void A5H(ApiError apiError);

        void A5d();

        void A5v(GraphQLVRLifecycleResponse graphQLVRLifecycleResponse);

        void A5z();
    }

    public final synchronized void A02(final MarkSessionEndCallback markSessionEndCallback) {
        SessionInfo sessionInfoA00 = A00(this.mContext);
        if (sessionInfoA00 == null) {
            C0Qr.A0F(TAG, "VRLifecycleJobService.markSessionEnd() missing session info");
            markSessionEndCallback.A5d();
        } else {
            long jCurrentTimeMillis = System.currentTimeMillis() - sessionInfoA00.sessionEndTimestampMs;
            if (this.mIsSessionActive || jCurrentTimeMillis < 600000) {
                C0Qr.A0F(TAG, "VRLifecycleJobService.markSessionEnd() session ended too recently");
                markSessionEndCallback.A5z();
            } else {
                ImmutableList.Builder builderA02 = ImmutableList.A02();
                int i = 0;
                while (true) {
                    String[] strArr = sessionInfoA00.recentAppPackageNames;
                    if (i >= strArr.length) {
                        break;
                    }
                    builderA02.add((ImmutableList.Builder) new GraphQLVRLifecycleParams.RecentAppInfo(strArr[i], sessionInfoA00.recentAppTotalUsageTimes[i], sessionInfoA00.recentAppLastStartTimes[i], sessionInfoA00.recentAppLastUsageTimes[i]));
                    i++;
                }
                VRLifecycleMethods vRLifecycleMethods = this.mVRLifecycleMethods.get();
                String strA02 = DeviceUtils.A02(this.mContext);
                ImmutableList immutableListBuild = builderA02.build();
                long j = sessionInfoA00.sessionLengthMs;
                vRLifecycleMethods.mMethods.markSessionEnd(GraphQLVRLifecycleQuery.SESSION_END_MUTATION, new GraphQLVRLifecycleParams(ImmutableList.A0A(immutableListBuild), strA02, j, jCurrentTimeMillis), "", new ApiCallback<GraphQLVRLifecycleResponse>() { // from class: com.oculus.horizon.vr_lifecycle.VRLifecycleSessionManager.1
                    @Override // com.oculus.http.core.base.ApiCallback
                    public final void onError(ApiError apiError) {
                        markSessionEndCallback.A5H(apiError);
                    }

                    @Override // com.oculus.http.core.base.ApiCallback
                    public final /* bridge */ /* synthetic */ void onResponse(GraphQLVRLifecycleResponse graphQLVRLifecycleResponse) {
                        GraphQLVRLifecycleResponse graphQLVRLifecycleResponse2 = graphQLVRLifecycleResponse;
                        try {
                            File fileA0C = AnonymousClass000.A0C(this.mContext.getFilesDir(), VRLifecycleSessionManager.SESSION_INFO_PATH);
                            if (fileA0C.exists() && !fileA0C.delete()) {
                                C0Qr.A0F(VRLifecycleSessionManager.TAG, "Failed to clear session info.");
                            }
                        } catch (SecurityException e) {
                            C0Qr.A0I(VRLifecycleSessionManager.TAG, "Failed to clear session info.", e);
                        }
                        markSessionEndCallback.A5v(graphQLVRLifecycleResponse2);
                    }
                });
            }
        }
    }

    public static class AppUsageInfo {
        public long mLastEnteredTime;
        public long mLastUsageTime;
        public long mTotalUsageTime;

        public AppUsageInfo(long j, long j2, long j3) {
            this.mTotalUsageTime = j;
            this.mLastEnteredTime = j2;
            this.mLastUsageTime = j3;
        }
    }

    public static class SessionInfo {
        public long[] recentAppLastStartTimes;
        public long[] recentAppLastUsageTimes;
        public String[] recentAppPackageNames;
        public long[] recentAppTotalUsageTimes;
        public long sessionEndTimestampMs;
        public long sessionLengthMs;

        public SessionInfo(long[] jArr, long[] jArr2, long[] jArr3, String[] strArr, long j, long j2) {
            this.recentAppPackageNames = strArr;
            this.recentAppTotalUsageTimes = jArr;
            this.recentAppLastStartTimes = jArr2;
            this.recentAppLastUsageTimes = jArr3;
            this.sessionEndTimestampMs = j;
            this.sessionLengthMs = j2;
        }
    }

    public static void A01(VRLifecycleSessionManager vRLifecycleSessionManager) throws IOException {
        AppUsageInfo appUsageInfo = vRLifecycleSessionManager.mPackageNameToAppUsageInfo.get(vRLifecycleSessionManager.mLastAppActive);
        long jCurrentTimeMillis = System.currentTimeMillis();
        if (appUsageInfo != null) {
            appUsageInfo.mLastUsageTime = jCurrentTimeMillis;
            vRLifecycleSessionManager.mPackageNameToAppUsageInfo.put(vRLifecycleSessionManager.mLastAppActive, appUsageInfo);
        }
        TreeSet treeSet = new TreeSet(new Comparator<String>() { // from class: com.oculus.horizon.vr_lifecycle.VRLifecycleSessionManager.2
            @Override // java.util.Comparator
            public final /* bridge */ /* synthetic */ int compare(String str, String str2) {
                AppUsageInfo appUsageInfo2 = VRLifecycleSessionManager.this.mPackageNameToAppUsageInfo.get(str);
                AppUsageInfo appUsageInfo3 = VRLifecycleSessionManager.this.mPackageNameToAppUsageInfo.get(str2);
                if (appUsageInfo2 == null || appUsageInfo3 == null) {
                    return 0;
                }
                return (appUsageInfo2.mLastUsageTime > appUsageInfo3.mLastUsageTime ? 1 : (appUsageInfo2.mLastUsageTime == appUsageInfo3.mLastUsageTime ? 0 : -1));
            }
        });
        treeSet.addAll(vRLifecycleSessionManager.mPackageNameToAppUsageInfo.keySet());
        String[] strArr = (String[]) treeSet.toArray(new String[treeSet.size()]);
        long[] jArr = new long[treeSet.size()];
        long[] jArr2 = new long[treeSet.size()];
        long[] jArr3 = new long[treeSet.size()];
        for (int i = 0; i < strArr.length; i++) {
            AppUsageInfo appUsageInfo2 = vRLifecycleSessionManager.mPackageNameToAppUsageInfo.get(strArr[i]);
            if (appUsageInfo2 == null) {
                C0Qr.A0F(TAG, "VRLifecycleSessionManager storeSessionInfo: Package missing from usage map");
            } else {
                jArr[i] = appUsageInfo2.mTotalUsageTime;
                if (strArr[i].equals(vRLifecycleSessionManager.mLastAppActive)) {
                    jArr[i] = jArr[i] + (jCurrentTimeMillis - appUsageInfo2.mLastEnteredTime);
                }
                jArr2[i] = appUsageInfo2.mLastEnteredTime;
                jArr3[i] = appUsageInfo2.mLastUsageTime;
            }
        }
        SessionInfo sessionInfo = new SessionInfo(jArr, jArr2, jArr3, strArr, jCurrentTimeMillis, jCurrentTimeMillis - vRLifecycleSessionManager.mSessionStartTime);
        try {
            FileOutputStream fileOutputStreamOpenFileOutput = vRLifecycleSessionManager.mContext.openFileOutput(SESSION_INFO_PATH, 0);
            fileOutputStreamOpenFileOutput.write(GSON_CONVERTER.A08(sessionInfo).getBytes("UTF-8"));
            fileOutputStreamOpenFileOutput.close();
            C0Qr.A0E(TAG, "Stored session info.");
        } catch (IOException e) {
            C0Qr.A0I(TAG, "Failed to store session info.", e);
        }
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0eO;Landroid/content/Context;LX/0eN<Lcom/oculus/horizon/vr_lifecycle/VRLifecycleJobScheduler;>;)V */
    @Inject
    public VRLifecycleSessionManager(Context context, @ForAppContext InterfaceC04240eO interfaceC04240eO, InterfaceC04230eN interfaceC04230eN) {
        this.mVRLifecycleMethods = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A15);
        this._UL_mInjectionContext = new C0Tp(interfaceC04240eO, 0);
        this.mContext = context;
        this.mJobSchedulerLazy = interfaceC04230eN;
    }

    @Nullable
    public static SessionInfo A00(Context context) throws IOException {
        if (!AnonymousClass000.A0C(context.getFilesDir(), SESSION_INFO_PATH).exists()) {
            return null;
        }
        StringBuilder sbA0b = AnonymousClass000.A0b();
        try {
            FileInputStream fileInputStreamOpenFileInput = context.openFileInput(SESSION_INFO_PATH);
            BufferedReader bufferedReader = new BufferedReader(new InputStreamReader(fileInputStreamOpenFileInput, "UTF-8"));
            while (true) {
                String line = bufferedReader.readLine();
                if (line == null) {
                    break;
                }
                sbA0b.append(line);
                sbA0b.append(LogCatCollector.NEWLINE);
            }
            fileInputStreamOpenFileInput.close();
        } catch (IOException e) {
            C0Qr.A0I(TAG, "Failed to fetch session info.", e);
        }
        try {
            return (SessionInfo) GSON_CONVERTER.A06(SessionInfo.class, sbA0b.toString());
        } catch (C01900Hl e2) {
            C0Qr.A0I(TAG, "Failed to parse session info.", e2);
            return null;
        }
    }
}
