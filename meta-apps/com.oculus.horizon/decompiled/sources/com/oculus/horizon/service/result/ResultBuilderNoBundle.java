package com.oculus.horizon.service.result;

import android.os.Bundle;
import android.os.RemoteException;
import com.oculus.horizon.service.OVRService;
import javax.annotation.Nullable;
import org.json.JSONException;

@Deprecated
/* loaded from: classes2.dex */
public abstract class ResultBuilderNoBundle<T> {
    public ResultBuilder mBuilder;
    public OVRService mService;

    @Nullable
    public T mValue;

    /* renamed from: com.oculus.horizon.service.result.ResultBuilderNoBundle$1, reason: invalid class name */
    public class AnonymousClass1 extends ResultBuilder {
        public final /* synthetic */ ResultBuilderNoBundle this$0;

        /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
        public AnonymousClass1(OVRService oVRService, ResultBuilderNoBundle resultBuilderNoBundle) {
            super(oVRService);
            this.this$0 = resultBuilderNoBundle;
        }
    }

    @Nullable
    public T A00(Bundle bundle) throws JSONException, RemoteException {
        this.mBuilder.A00(bundle);
        Bundle bundle2 = this.mBuilder.mErrorBundle;
        if (bundle2 != null) {
            throw new RemoteException(bundle2.getString("error_message"));
        }
        return this.mValue;
    }

    public ResultBuilderNoBundle(OVRService oVRService) {
        this.mService = oVRService;
        this.mBuilder = new AnonymousClass1(oVRService, this);
    }
}
