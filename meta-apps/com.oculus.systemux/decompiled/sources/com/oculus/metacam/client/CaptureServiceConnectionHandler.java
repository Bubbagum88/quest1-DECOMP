package com.oculus.metacam.client;

import android.content.Context;
import android.os.IBinder;
import androidx.annotation.RequiresApi;
import com.oculus.metacam.ipc.ICaptureServiceBinder;
import kotlin.Metadata;
import kotlin.Unit;
import kotlin.jvm.functions.Function0;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;

/* compiled from: CaptureServiceConnectionHandler.kt */
@RequiresApi(api = 29)
@Metadata
/* loaded from: classes.dex */
public final class CaptureServiceConnectionHandler extends MetaCamServiceConnectionHandlerBase<ICaptureServiceBinder> {

    @NotNull
    private final String serviceName;
    private final String tag;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public CaptureServiceConnectionHandler(@NotNull Context context, @NotNull Function0<Unit> onCastingServiceConnected) {
        super(context, onCastingServiceConnected);
        Intrinsics.checkNotNullParameter(context, "context");
        Intrinsics.checkNotNullParameter(onCastingServiceConnected, "onCastingServiceConnected");
        this.tag = CaptureServiceConnectionHandler.class.getSimpleName();
        this.serviceName = "com.oculus.metacam.capture.CaptureService";
        bindService();
    }

    @Override // com.oculus.metacam.client.MetaCamServiceConnectionHandlerBase
    protected String getTag() {
        return this.tag;
    }

    @Override // com.oculus.metacam.client.MetaCamServiceConnectionHandlerBase
    @NotNull
    protected String getServiceName() {
        return this.serviceName;
    }

    /* JADX INFO: Access modifiers changed from: protected */
    @Override // com.oculus.metacam.client.MetaCamServiceConnectionHandlerBase
    @NotNull
    public ICaptureServiceBinder createBinderOnServiceConnected(@NotNull IBinder binder) {
        Intrinsics.checkNotNullParameter(binder, "binder");
        ICaptureServiceBinder iCaptureServiceBinderAsInterface = ICaptureServiceBinder.Stub.asInterface(binder);
        Intrinsics.checkNotNullExpressionValue(iCaptureServiceBinderAsInterface, "asInterface(binder)");
        return iCaptureServiceBinderAsInterface;
    }
}
