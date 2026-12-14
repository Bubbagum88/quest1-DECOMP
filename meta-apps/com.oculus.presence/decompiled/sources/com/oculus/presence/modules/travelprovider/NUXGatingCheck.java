package com.oculus.presence.modules.travelprovider;

import X.AnonymousClass003;
import X.C00170Hu;
import X.C02000zV;
import android.content.Context;
import com.oculus.libraryapi.OVRLibrary;
import com.oculus.presence.logging.TelemetryUtils;
import com.oculus.presence.modules.graphqlexecutor.GraphQLExecutorModule;
import com.oculus.presence.modules.travelprovider.GatingCheck;
import com.oculus.presence.modules.travelprovider.TravelGatingManager;
import java.util.concurrent.TimeUnit;

/* loaded from: classes2.dex */
public class NUXGatingCheck extends GatingCheck {
    public static final String NUX_TAG_ID = "7358163590892402";
    public static final Class TAG = NUXGatingCheck.class;
    public static final long TUTORIAL_LENGTH_ESTIMATE_SEC = TimeUnit.MINUTES.toSeconds(15);
    public final Context mContext;
    public final GraphQLExecutorModule mExecutorModule;
    public final OVRLibrary mLibrary;

    /* renamed from: com.oculus.presence.modules.travelprovider.NUXGatingCheck$1, reason: invalid class name */
    public class AnonymousClass1 implements OnFetchCompleted {
        public final /* synthetic */ NUXGatingCheck this$0;
        public final /* synthetic */ String val$appId;
        public final /* synthetic */ GatingCheck.OnCheck val$cb;
        public final /* synthetic */ String val$clientId;
        public final /* synthetic */ String val$source;

        public AnonymousClass1(GatingCheck.OnCheck onCheck, NUXGatingCheck nUXGatingCheck, String str, String str2, String str3) {
            this.this$0 = nUXGatingCheck;
            this.val$appId = str;
            this.val$source = str2;
            this.val$clientId = str3;
            this.val$cb = onCheck;
        }

        @Override // com.oculus.presence.modules.travelprovider.NUXGatingCheck.OnFetchCompleted
        public final void A46(Throwable th) {
            String A0G = th != null ? C00170Hu.A0G(": ", th) : "";
            String str = this.val$appId;
            String A0D = C00170Hu.A0D("Failed to fetch new user experience info for ID (", str, "): ", A0G);
            String str2 = this.val$source;
            String str3 = this.val$clientId;
            C02000zV.A1K(GatingCheck.class, A0D);
            TelemetryUtils.logTravelFailure(str, null, TelemetryUtils.ERROR_REASON_LAUNCH_FAILED, A0D, str2, str3);
            TravelGatingManager.AnonymousClass1 anonymousClass1 = (TravelGatingManager.AnonymousClass1) this.val$cb;
            String A0G2 = th != null ? C00170Hu.A0G(": ", th) : "";
            String str4 = anonymousClass1.val$appId;
            String A0D2 = C00170Hu.A0D("Failed to appropriately run gating checks for ID (", str4, "): ", A0G2);
            String str5 = anonymousClass1.val$source;
            String str6 = anonymousClass1.val$clientId;
            C02000zV.A1K(TravelGatingManager.TAG, A0D2);
            TelemetryUtils.logTravelFailure(str4, null, TelemetryUtils.ERROR_REASON_LAUNCH_FAILED, A0D2, str5, str6);
            throw AnonymousClass003.A0P(A0D2);
        }
    }

    public interface OnFetchCompleted {
        void A46(Throwable th);
    }

    public NUXGatingCheck(Context context, GraphQLExecutorModule graphQLExecutorModule) {
        this.mContext = context;
        this.mLibrary = new OVRLibrary(context);
        this.mExecutorModule = graphQLExecutorModule;
    }
}
