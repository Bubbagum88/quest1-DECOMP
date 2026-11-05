package com.oculus.metacam.client;

import android.content.Context;
import android.os.IBinder;
import androidx.annotation.RequiresApi;
import com.oculus.metacam.ipc.ILivestreamingServiceBinder;
import kotlin.Metadata;
import kotlin.Unit;
import kotlin.jvm.functions.Function0;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;

/* compiled from: LivestreamingServiceConnectionHandler.kt */
@RequiresApi(api = 29)
@Metadata
/* loaded from: classes.dex */
public final class LivestreamingServiceConnectionHandler extends MetaCamServiceConnectionHandlerBase<ILivestreamingServiceBinder> {

    @NotNull
    private final String serviceName;

    @NotNull
    private final String tag;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public LivestreamingServiceConnectionHandler(@NotNull Context context, @NotNull Function0<Unit> onLivestreamingServiceConnected) {
        super(context, onLivestreamingServiceConnected);
        Intrinsics.checkNotNullParameter(context, "context");
        Intrinsics.checkNotNullParameter(onLivestreamingServiceConnected, "onLivestreamingServiceConnected");
        String simpleName = LivestreamingServiceConnectionHandler.class.getSimpleName();
        Intrinsics.checkNotNullExpressionValue(simpleName, "LivestreamingServiceConn…er::class.java.simpleName");
        this.tag = simpleName;
        this.serviceName = "com.oculus.metacam.livestreaming.LivestreamingService";
        bindService();
    }

    @Override // com.oculus.metacam.client.MetaCamServiceConnectionHandlerBase
    @NotNull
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
    public ILivestreamingServiceBinder createBinderOnServiceConnected(@NotNull IBinder binder) {
        Intrinsics.checkNotNullParameter(binder, "binder");
        ILivestreamingServiceBinder iLivestreamingServiceBinderAsInterface = ILivestreamingServiceBinder.Stub.asInterface(binder);
        Intrinsics.checkNotNullExpressionValue(iLivestreamingServiceBinderAsInterface, "asInterface(binder)");
        return iLivestreamingServiceBinderAsInterface;
    }
}
