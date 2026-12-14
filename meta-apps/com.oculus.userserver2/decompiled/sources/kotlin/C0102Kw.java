package kotlin;

import android.content.Context;
import android.content.Intent;
import android.os.Bundle;
import androidx.activity.result.ActivityResult;
import androidx.activity.result.IntentSenderRequest;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;

/* renamed from: X.Kw, reason: case insensitive filesystem */
/* loaded from: classes.dex */
public class C0102Kw extends C1o<IntentSenderRequest, ActivityResult> {
    @Override // kotlin.C1o
    @NonNull
    public final /* bridge */ /* synthetic */ Intent A00(@NonNull Context context, IntentSenderRequest intentSenderRequest) {
        Bundle bundleExtra;
        IntentSenderRequest intentSenderRequest2 = intentSenderRequest;
        Intent intent = new Intent("androidx.activity.result.contract.action.INTENT_SENDER_REQUEST");
        Intent intent2 = intentSenderRequest2.A02;
        if (intent2 != null && (bundleExtra = intent2.getBundleExtra("androidx.activity.result.contract.extra.ACTIVITY_OPTIONS_BUNDLE")) != null) {
            intent.putExtra("androidx.activity.result.contract.extra.ACTIVITY_OPTIONS_BUNDLE", bundleExtra);
            intent2.removeExtra("androidx.activity.result.contract.extra.ACTIVITY_OPTIONS_BUNDLE");
            if (intent2.getBooleanExtra("androidx.fragment.extra.ACTIVITY_OPTIONS_BUNDLE", false)) {
                intentSenderRequest2 = new IntentSenderRequest(null, intentSenderRequest2.A03, intentSenderRequest2.A00, intentSenderRequest2.A01);
            }
        }
        intent.putExtra("androidx.activity.result.contract.extra.INTENT_SENDER_REQUEST", intentSenderRequest2);
        return intent;
    }

    @Override // kotlin.C1o
    @NonNull
    public final /* bridge */ /* synthetic */ Object A02(Intent intent, @Nullable int i) {
        return new ActivityResult(intent, i);
    }
}
