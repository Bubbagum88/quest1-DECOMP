package com.oculus.metacam.client;

import android.content.Context;
import androidx.annotation.RequiresApi;
import com.oculus.aidl.OVRServiceInterface;
import com.oculus.provider.OculusContent;
import kotlin.C03900dT;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@RequiresApi(api = 29)
@Metadata(d1 = {"\u0000\f\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0003\b\u0007\u0018\u0000 \u00032\u00020\u0001:\u0001\u0003B\u0007\b\u0002¢\u0006\u0002\u0010\u0002¨\u0006\u0004"}, d2 = {"Lcom/oculus/metacam/client/MetaCamClientHolder;", "", "()V", "INSTANCE", "arvr.projects.metacam.java.com.oculus.metacam.client.client"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public final class MetaCamClientHolder {

    @NotNull
    public static final Companion INSTANCE = new Companion();
    public static final String TAG = "MetaCamClientHolder";

    @Metadata(d1 = {"\u0000\u001c\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0004\b\u0086\u0003\u0018\u00002\u000e\u0012\u0004\u0012\u00020\u0002\u0012\u0004\u0012\u00020\u00030\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0004J\u0010\u0010\b\u001a\u00020\u00032\u0006\u0010\t\u001a\u00020\u0002H\u0014R\u0016\u0010\u0005\u001a\n \u0007*\u0004\u0018\u00010\u00060\u0006X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\n"}, d2 = {"Lcom/oculus/metacam/client/MetaCamClientHolder$INSTANCE;", "Lcom/oculus/metacam/client/BaseSingleton;", "Landroid/content/Context;", "Lcom/oculus/metacam/client/MetaCamClient;", "()V", "TAG", "", "kotlin.jvm.PlatformType", OculusContent.FriendList.GROUP_LAUNCH_CREATOR_ID_COLUMN, "context", "arvr.projects.metacam.java.com.oculus.metacam.client.client"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
    /* renamed from: com.oculus.metacam.client.MetaCamClientHolder$INSTANCE, reason: from kotlin metadata */
    public static final class Companion extends BaseSingleton<Context, MetaCamClient> {
        @Override // com.oculus.metacam.client.BaseSingleton
        public final /* bridge */ /* synthetic */ MetaCamClient A01(Context context) {
            Context context2 = context;
            C03900dT.A01(0, context2);
            Context applicationContext = context2.getApplicationContext();
            C03900dT.A03(applicationContext);
            return new MetaCamClient(applicationContext);
        }
    }
}
