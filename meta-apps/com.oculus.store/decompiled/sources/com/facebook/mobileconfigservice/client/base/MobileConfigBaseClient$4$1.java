package com.facebook.mobileconfigservice.client.base;

import X.C12060fs;
import X.C18D;
import X.C1VU;
import X.C1W5;
import X.C1W7;
import X.C1WH;
import X.C1WO;
import X.RunnableC27741Vu;
import X.ServiceConnectionC27751Vv;
import android.content.Context;
import android.os.Binder;
import android.os.IBinder;
import android.os.Parcel;
import android.os.Trace;
import com.facebook.mobileconfigservice.client.base.MobileConfigBaseClient$4$1;
import com.facebook.mobileconfigservice.service.IMobileConfigSubscribeCallback;
import java.util.ArrayList;
import java.util.HashSet;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public final class MobileConfigBaseClient$4$1 extends Binder implements IMobileConfigSubscribeCallback {
    public final /* synthetic */ RunnableC27741Vu A00;
    public final /* synthetic */ ServiceConnectionC27751Vv A01;
    public final /* synthetic */ C1W5 A02;

    /* JADX WARN: 'this' call moved to the top of the method (can break code semantics) */
    public MobileConfigBaseClient$4$1(RunnableC27741Vu runnableC27741Vu, ServiceConnectionC27751Vv serviceConnectionC27751Vv, C1W5 c1w5) {
        this();
        this.A02 = c1w5;
        this.A01 = serviceConnectionC27751Vv;
        this.A00 = runnableC27741Vu;
    }

    @Override // android.os.IInterface
    public final IBinder asBinder() {
        return this;
    }

    @Override // android.os.Binder
    public final boolean onTransact(int i, Parcel parcel, Parcel parcel2, int i2) throws JSONException {
        Runnable runnable;
        if (i >= 1) {
            if (i <= 16777215) {
                parcel.enforceInterface("com.facebook.mobileconfigservice.service.IMobileConfigSubscribeCallback");
                if (i == 1) {
                    final C1W5 c1w5 = this.A02;
                    final ServiceConnectionC27751Vv serviceConnectionC27751Vv = this.A01;
                    runnable = new Runnable(this) { // from class: X.1Vx
                        public static final String __redex_internal_original_name = "MobileConfigBaseClient$4$1$1";
                        public final /* synthetic */ MobileConfigBaseClient$4$1 A00;

                        {
                            this.A00 = this;
                        }

                        @Override // java.lang.Runnable
                        public final void run() throws JSONException {
                            c1w5.A01();
                            serviceConnectionC27751Vv.A00();
                        }
                    };
                } else if (i == 2) {
                    final String string = parcel.readString();
                    final C1W5 c1w52 = this.A02;
                    final ServiceConnectionC27751Vv serviceConnectionC27751Vv2 = this.A01;
                    runnable = new Runnable(this) { // from class: X.1Vy
                        public static final String __redex_internal_original_name = "MobileConfigBaseClient$4$1$2";
                        public final /* synthetic */ MobileConfigBaseClient$4$1 A00;

                        {
                            this.A00 = this;
                        }

                        @Override // java.lang.Runnable
                        public final void run() {
                            c1w52.A02(string);
                            serviceConnectionC27751Vv2.A00();
                        }
                    };
                } else if (i == 3) {
                    ArrayList<String> arrayListCreateStringArrayList = parcel.createStringArrayList();
                    C1W5 c1w53 = this.A02;
                    Trace.beginSection("DeviceConfig.onConfigsChanged(AIDL)");
                    C1W7 c1w7 = c1w53.A02;
                    Context context = c1w7.A03;
                    int size = arrayListCreateStringArrayList.size();
                    C12060fs.A0P(context, 0);
                    C1WO c1wo = new C1WO(context, C1VU.A0V, 1.0f);
                    c1wo.A00 = true;
                    if (c1wo.A03) {
                        JSONObject jSONObject = new JSONObject();
                        try {
                            jSONObject.put("notification_source", "aidl");
                            jSONObject.put("config_count", size);
                        } catch (JSONException e) {
                            C18D.A04("DeviceConfigTelemetryLogger", "logConfigChangeNotificationReceived: Exception while constructing json.", e);
                        }
                        c1wo.A0O(jSONObject);
                        c1wo.A02();
                    }
                    c1w7.A05.A00.A01(C1WH.A00, new HashSet(arrayListCreateStringArrayList));
                    Trace.endSection();
                    return true;
                }
                new Thread(runnable).start();
                return true;
            }
            if (i == 1598968902) {
                parcel2.writeString("com.facebook.mobileconfigservice.service.IMobileConfigSubscribeCallback");
                return true;
            }
        }
        return super.onTransact(i, parcel, parcel2, i2);
    }

    public MobileConfigBaseClient$4$1() {
        attachInterface(this, "com.facebook.mobileconfigservice.service.IMobileConfigSubscribeCallback");
    }
}
