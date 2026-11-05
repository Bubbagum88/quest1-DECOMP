package com.oculus.metacam.client;

import android.content.Context;
import android.util.Log;
import androidx.annotation.RequiresApi;
import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;

/* compiled from: MetaCamClientHolder.kt */
@RequiresApi(api = 29)
@Metadata
/* loaded from: classes.dex */
public final class MetaCamClientHolder {

    @NotNull
    public static final INSTANCE INSTANCE = new INSTANCE(null);
    private static final String TAG = MetaCamClientHolder.class.getSimpleName();

    private MetaCamClientHolder() {
    }

    /* compiled from: MetaCamClientHolder.kt */
    @Metadata
    public static final class INSTANCE extends BaseSingleton<Context, MetaCamClient> {
        public /* synthetic */ INSTANCE(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private INSTANCE() {
        }

        /* JADX INFO: Access modifiers changed from: protected */
        @Override // com.oculus.metacam.client.BaseSingleton
        @NotNull
        public MetaCamClient creator(@NotNull Context context) {
            Intrinsics.checkNotNullParameter(context, "context");
            Log.d(MetaCamClientHolder.TAG, "Initiating Metacam.");
            Context applicationContext = context.getApplicationContext();
            Intrinsics.checkNotNullExpressionValue(applicationContext, "context.applicationContext");
            return new MetaCamClient(applicationContext);
        }
    }
}
