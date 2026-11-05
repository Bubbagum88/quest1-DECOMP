package com.oculus.metacam.client;

import android.content.Context;
import androidx.annotation.RequiresApi;
import com.oculus.aidl.OVRServiceInterface;
import com.oculus.metacam.ipc.ICaptureServiceBinder;
import kotlin.C03120b7;
import kotlin.C03900dT;
import kotlin.C0CJ;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@RequiresApi(api = 29)
@Metadata(d1 = {"\u0000.\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0010\u0002\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0007\n\u0002\u0018\u0002\n\u0000\b\u0007\u0018\u00002\b\u0012\u0004\u0012\u00020\u00020\u0001B\u001b\u0012\u0006\u0010\u0003\u001a\u00020\u0004\u0012\f\u0010\u0005\u001a\b\u0012\u0004\u0012\u00020\u00070\u0006¢\u0006\u0002\u0010\bJ\u0010\u0010\u0010\u001a\u00020\u00022\u0006\u0010\u0011\u001a\u00020\u0012H\u0014R\u0014\u0010\t\u001a\u00020\nX\u0094D¢\u0006\b\n\u0000\u001a\u0004\b\u000b\u0010\fR\u001c\u0010\r\u001a\n \u000e*\u0004\u0018\u00010\n0\nX\u0094\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u000f\u0010\f¨\u0006\u0013"}, d2 = {"Lcom/oculus/metacam/client/CaptureServiceConnectionHandler;", "Lcom/oculus/metacam/client/MetaCamServiceConnectionHandlerBase;", "Lcom/oculus/metacam/ipc/ICaptureServiceBinder;", "context", "Landroid/content/Context;", "onCastingServiceConnected", "Lkotlin/Function0;", "", "(Landroid/content/Context;Lkotlin/jvm/functions/Function0;)V", "serviceName", "", "getServiceName", "()Ljava/lang/String;", "tag", "kotlin.jvm.PlatformType", "getTag", "createBinderOnServiceConnected", "binder", "Landroid/os/IBinder;", "arvr.projects.metacam.java.com.oculus.metacam.client.client"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public final class CaptureServiceConnectionHandler extends MetaCamServiceConnectionHandlerBase<ICaptureServiceBinder> {

    @NotNull
    public final String serviceName;
    public final String tag;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public CaptureServiceConnectionHandler(@NotNull Context context, @NotNull C0CJ<C03120b7> c0cj) {
        super(context, c0cj);
        C03900dT.A01(2, c0cj);
        this.tag = "CaptureServiceConnectionHandler";
        this.serviceName = "com.oculus.metacam.capture.CaptureService";
        A05();
    }
}
