package X;

import android.os.Bundle;
import android.util.Log;

/* renamed from: X.0Uo, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C03190Uo implements C0nU {
    @Override // X.C0nU
    public final /* bridge */ /* synthetic */ Object A27(Bundle bundle) {
        if (bundle.getString("feedback") != null && bundle.getString("interactionId") != null) {
            return new C03080Tp(bundle.getString("feedback"), bundle.getString("interactionId"));
        }
        Log.e("SubmitTranscriptionFeedbackMessage", "Missing fields from bundle.");
        return null;
    }
}
