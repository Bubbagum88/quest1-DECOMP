package com.oculus.metacam.client;

import android.content.Context;
import android.os.IBinder;
import androidx.annotation.RequiresApi;
import com.oculus.metacam.ipc.IMetaCamServiceBinder;
import kotlin.Metadata;
import kotlin.Unit;
import kotlin.jvm.functions.Function0;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;

/* compiled from: CastingServiceConnectionHandler.kt */
@RequiresApi(api = 29)
@Metadata
/* loaded from: classes.dex */
public final class CastingServiceConnectionHandler extends MetaCamServiceConnectionHandlerBase<IMetaCamServiceBinder> {

    @NotNull
    private final String serviceName;
    private final String tag;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public CastingServiceConnectionHandler(@NotNull Context context, @NotNull Function0<Unit> onCastingServiceConnected) {
        super(context, onCastingServiceConnected);
        Intrinsics.checkNotNullParameter(context, "context");
        Intrinsics.checkNotNullParameter(onCastingServiceConnected, "onCastingServiceConnected");
        this.tag = CastingServiceConnectionHandler.class.getSimpleName();
        this.serviceName = "com.oculus.metacam.casting.CastingService";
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
    public IMetaCamServiceBinder createBinderOnServiceConnected(@NotNull IBinder binder) {
        Intrinsics.checkNotNullParameter(binder, "binder");
        IMetaCamServiceBinder iMetaCamServiceBinderAsInterface = IMetaCamServiceBinder.Stub.asInterface(binder);
        Intrinsics.checkNotNullExpressionValue(iMetaCamServiceBinderAsInterface, "asInterface(binder)");
        return iMetaCamServiceBinderAsInterface;
    }
}
