package com.oculus.metacam.client;

import android.content.Context;
import androidx.annotation.RequiresApi;
import com.oculus.aidl.OVRServiceInterface;
import com.oculus.metacam.ipc.ILivestreamingServiceBinder;
import kotlin.C03120b7;
import kotlin.C0CJ;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@RequiresApi(api = 29)
@Metadata(d1 = {"\u0000.\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0010\u0002\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0006\n\u0002\u0018\u0002\n\u0000\b\u0007\u0018\u00002\b\u0012\u0004\u0012\u00020\u00020\u0001B\u001b\u0012\u0006\u0010\u0003\u001a\u00020\u0004\u0012\f\u0010\u0005\u001a\b\u0012\u0004\u0012\u00020\u00070\u0006¢\u0006\u0002\u0010\bJ\u0010\u0010\u000f\u001a\u00020\u00022\u0006\u0010\u0010\u001a\u00020\u0011H\u0014R\u0014\u0010\t\u001a\u00020\nX\u0094D¢\u0006\b\n\u0000\u001a\u0004\b\u000b\u0010\fR\u0014\u0010\r\u001a\u00020\nX\u0094\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u000e\u0010\f¨\u0006\u0012"}, d2 = {"Lcom/oculus/metacam/client/LivestreamingServiceConnectionHandler;", "Lcom/oculus/metacam/client/MetaCamServiceConnectionHandlerBase;", "Lcom/oculus/metacam/ipc/ILivestreamingServiceBinder;", "context", "Landroid/content/Context;", "onLivestreamingServiceConnected", "Lkotlin/Function0;", "", "(Landroid/content/Context;Lkotlin/jvm/functions/Function0;)V", "serviceName", "", "getServiceName", "()Ljava/lang/String;", "tag", "getTag", "createBinderOnServiceConnected", "binder", "Landroid/os/IBinder;", "arvr.projects.metacam.java.com.oculus.metacam.client.client"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public final class LivestreamingServiceConnectionHandler extends MetaCamServiceConnectionHandlerBase<ILivestreamingServiceBinder> {

    @NotNull
    public final String serviceName;

    @NotNull
    public final String tag;

    public LivestreamingServiceConnectionHandler(@NotNull Context context, @NotNull C0CJ<C03120b7> c0cj) {
        super(context, c0cj);
        this.tag = "LivestreamingServiceConnectionHandler";
        this.serviceName = "com.oculus.metacam.livestreaming.LivestreamingService";
        A05();
    }
}
