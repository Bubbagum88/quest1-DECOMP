package com.oculus.fitnesstracker.healthtech;

import X.AnonymousClass001;
import X.C0H2;
import X.C0U5;
import X.C16741Pt;
import X.C1AB;
import X.C1Sa;
import X.C1Ua;
import X.C1Vf;
import X.C1W3;
import X.EnumC16921Sb;
import android.content.Context;
import android.os.Build;
import com.facebook.acra.constants.ErrorReportingConstants;
import com.oculus.deviceconfigclient.DeviceConfigClient;
import com.oculus.deviceconfigclient.DeviceConfigHolder;
import com.oculus.fitnesstracker.FitnessLogger;
import com.oculus.fitnesstracker.FitnessNetworkRequest;
import java.util.function.Supplier;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public class HealthtechSDK {
    public static final String TAG = "HealthtechSDK";
    public static C1Ua sInstance;

    /* renamed from: com.oculus.fitnesstracker.healthtech.HealthtechSDK$1, reason: invalid class name */
    public class AnonymousClass1 {
        public final /* synthetic */ Context val$context;

        public AnonymousClass1(Context context) {
            this.val$context = context;
        }

        public void onError(String str, C1Sa c1Sa, Throwable th) {
            FitnessLogger.log(this.val$context, FitnessLogger.EventType.healthtech_data_sync_error, th);
        }

        public void onEvent(String str, EnumC16921Sb enumC16921Sb) {
            try {
                JSONObject A0T = AnonymousClass001.A0T();
                A0T.put("event_name", enumC16921Sb == null ? null : enumC16921Sb.name());
                FitnessLogger.log(this.val$context, FitnessLogger.EventType.healthtech_data_sync_success, A0T);
            } catch (JSONException e) {
                C0H2.A03(HealthtechSDK.TAG, "Failed to log healthtech event", e);
            }
        }
    }

    /* renamed from: com.oculus.fitnesstracker.healthtech.HealthtechSDK$2, reason: invalid class name */
    public class AnonymousClass2 {
        public final /* synthetic */ DeviceConfigClient val$deviceConfigClient;

        public AnonymousClass2(DeviceConfigClient deviceConfigClient) {
            this.val$deviceConfigClient = deviceConfigClient;
        }

        public String getStringValue(String str) {
            if (str != null) {
                return this.val$deviceConfigClient.internalGetString(str);
            }
            throw AnonymousClass001.A0I("Parameter is null");
        }
    }

    public static synchronized C16741Pt getFitnessManager(final Context context) {
        C16741Pt c16741Pt;
        synchronized (HealthtechSDK.class) {
            C1Ua c1Ua = sInstance;
            if (c1Ua == null) {
                DeviceConfigClient instanceWithDefaultSubscribe = DeviceConfigHolder.getInstanceWithDefaultSubscribe(context);
                Supplier supplier = new Supplier() { // from class: com.oculus.fitnesstracker.healthtech.HealthtechSDK$$ExternalSyntheticLambda0
                    @Override // java.util.function.Supplier
                    public final Object get() {
                        C1Vf dSatGraphQLExecutorForConfig;
                        dSatGraphQLExecutorForConfig = FitnessNetworkRequest.getInstance(context).getDSatGraphQLExecutorForConfig("oculus-healthtech");
                        return dSatGraphQLExecutorForConfig;
                    }
                };
                HealthtechSDK$$ExternalSyntheticLambda1 healthtechSDK$$ExternalSyntheticLambda1 = new Supplier() { // from class: com.oculus.fitnesstracker.healthtech.HealthtechSDK$$ExternalSyntheticLambda1
                    @Override // java.util.function.Supplier
                    public final Object get() {
                        try {
                            return Build.getSerial();
                        } catch (SecurityException unused) {
                            return ErrorReportingConstants.PREV_APP_VERSION_UNKNOWN;
                        }
                    }
                };
                AnonymousClass1 anonymousClass1 = new AnonymousClass1(context);
                AnonymousClass2 anonymousClass2 = new AnonymousClass2(instanceWithDefaultSubscribe);
                C0U5.A04(context, 1);
                C0U5.A04(healthtechSDK$$ExternalSyntheticLambda1, 3);
                synchronized (C1Ua.class) {
                    synchronized (C1Ua.A02) {
                        if (C1Ua.A01 != null) {
                            throw AnonymousClass001.A0I("OculusHealthSDK is already initialized");
                        }
                        if (C1AB.A00.getAndSet(anonymousClass1) != null) {
                            throw AnonymousClass001.A0I("Listener can't be set twice");
                        }
                        c1Ua = new C1Ua(new C16741Pt(context, new C1W3(anonymousClass2), supplier, healthtechSDK$$ExternalSyntheticLambda1));
                        C1Ua.A01 = c1Ua;
                    }
                }
                sInstance = c1Ua;
            }
            c16741Pt = c1Ua.A00;
        }
        return c16741Pt;
    }

    public static /* synthetic */ String lambda$getFitnessManager$1() {
        try {
            return Build.getSerial();
        } catch (SecurityException unused) {
            return ErrorReportingConstants.PREV_APP_VERSION_UNKNOWN;
        }
    }
}
