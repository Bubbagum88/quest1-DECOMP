package com.facebook.react.panelapp;

import X.AbstractC01330Di;
import X.AbstractC01850Ic;
import X.AbstractC11900tj;
import X.AnonymousClass000;
import X.C01540Fd;
import X.C01860Id;
import X.C0QP;
import android.os.Bundle;
import android.util.Log;
import com.facebook.react.bridge.NativeModule;
import com.facebook.react.bridge.PromiseImpl;
import com.facebook.react.bridge.WritableArray;
import com.facebook.react.bridge.WritableNativeArray;
import com.facebook.react.bridge.WritableNativeMap;
import com.facebook.react.module.annotations.ReactModule;
import com.facebook.redex.IDxCallbackShape17S0000000;
import com.facebook.redex.IDxCallbackShape17S0100000;
import com.facebook.systrace.Systrace;
import com.oculus.react.accesstoken.AccessTokenModule;
import java.util.Iterator;
import java.util.List;
import java.util.concurrent.ConcurrentLinkedQueue;
import javax.inject.Provider;
import okhttp3.OkHttpClient;
import org.json.JSONException;

@ReactModule(name = "GraphQLPrefetch", needsEagerInit = true)
/* loaded from: classes.dex */
public final class GraphQLPrefetch extends AbstractC11900tj {
    public String A00;
    public List A01;
    public ConcurrentLinkedQueue A02;
    public boolean A03;
    public boolean A04;
    public OkHttpClient A05;

    public final /* synthetic */ void A02(Object[] objArr) {
        String str = (String) objArr[0];
        synchronized (this) {
            this.A00 = str;
            if (this.A01 != null && !this.A03) {
                this.A03 = true;
                A01();
            }
        }
    }

    @Override // com.facebook.react.bridge.NativeModule
    public final String getName() {
        return "GraphQLPrefetch";
    }

    @Override // X.AbstractC11900tj
    public final synchronized WritableArray getPrefetchedQueries() {
        WritableNativeArray writableNativeArray;
        this.A04 = true;
        writableNativeArray = new WritableNativeArray();
        try {
            List list = this.A01;
            if (list != null) {
                Iterator it = list.iterator();
                if (it.hasNext()) {
                    it.next();
                    WritableNativeMap.initHybrid();
                    throw AnonymousClass000.A0I("getDocId");
                }
            }
        } catch (JSONException e) {
            Log.e("GraphQLPrefetch", AnonymousClass000.A0P(e.toString(), AnonymousClass000.A0g("Failed to encode JSON for getPrefetchQueries ")));
        }
        if (this.A04) {
            ConcurrentLinkedQueue concurrentLinkedQueue = this.A02;
            if (!concurrentLinkedQueue.isEmpty()) {
                while (!concurrentLinkedQueue.isEmpty()) {
                    Object poll = concurrentLinkedQueue.poll();
                    if (poll != null) {
                        AbstractC01850Ic.A00(AbstractC01330Di.A06(this), poll, "onGetPrefetchResponse");
                    } else {
                        Log.e("GraphQLPrefetch", "Failed to send response!");
                    }
                }
            }
        }
        if (this.A00 != null && !this.A03) {
            this.A01 = null;
        }
        return writableNativeArray;
    }

    private OkHttpClient A00() {
        try {
            Systrace.A03(8192L, "createHttpClient");
            return C01540Fd.A00(AbstractC01330Di.A06(this));
        } finally {
            Systrace.A02(8192L);
        }
    }

    private void A01() {
        List list = this.A01;
        if (list != null) {
            if (this.A05 == null && !list.isEmpty()) {
                this.A05 = A00();
            }
            Iterator it = this.A01.iterator();
            if (it.hasNext()) {
                it.next();
                throw AnonymousClass000.A0I("getDocId");
            }
            if (this.A04) {
                this.A01 = null;
            }
        }
        this.A03 = false;
    }

    public GraphQLPrefetch(C0QP c0qp, Bundle bundle, Provider provider) {
        super(c0qp);
        this.A05 = null;
        this.A00 = null;
        this.A04 = false;
        this.A03 = false;
        this.A02 = new ConcurrentLinkedQueue();
        this.A01 = null;
        NativeModule A04 = c0qp.A04(AccessTokenModule.class);
        C01860Id.A02(A04);
        ((AccessTokenModule) A04).fetchAccessToken(new PromiseImpl(new IDxCallbackShape17S0100000(this, 0), new IDxCallbackShape17S0000000(0)));
        this.A01 = (List) provider.get();
        String string = bundle.getString("_oc_shell_render_scale");
        if (string != null) {
            Double.valueOf(string);
        }
        Iterator it = this.A01.iterator();
        if (it.hasNext()) {
            it.next();
            throw AnonymousClass000.A0I("getVariables");
        }
        if (this.A00 == null || this.A03) {
            return;
        }
        this.A03 = true;
        A01();
    }
}
