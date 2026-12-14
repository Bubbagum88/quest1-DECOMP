package kotlin;

import android.content.Intent;
import android.content.IntentSender;
import android.os.Bundle;
import android.os.Handler;
import android.os.Looper;
import android.text.TextUtils;
import androidx.activity.ComponentActivity;
import androidx.activity.result.IntentSenderRequest;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import java.util.Arrays;

/* loaded from: classes.dex */
public class M5 extends C1i {
    public final /* synthetic */ ComponentActivity A00;

    public M5(ComponentActivity componentActivity) {
        this.A00 = componentActivity;
    }

    /* JADX WARN: Incorrect types in method signature: <I:Ljava/lang/Object;O:Ljava/lang/Object;>(ILX/1o<TI;TO;>;TI;LX/3b;)V */
    @Override // kotlin.C1i
    public final void A02(C1o c1o, @NonNull C3b c3b, Object obj, @Nullable final int i) {
        ComponentActivity componentActivity = this.A00;
        final C1n<O> A01 = c1o.A01(componentActivity, obj);
        if (A01 != null) {
            new Handler(Looper.getMainLooper()).post(new Runnable() { // from class: X.1V
                public static final String __redex_internal_original_name = "ComponentActivity$2$1";

                @Override // java.lang.Runnable
                public final void run() {
                    InterfaceC00091e<?> interfaceC00091e;
                    M5 m5 = M5.this;
                    int i2 = i;
                    Object obj2 = A01.A00;
                    String str = m5.A06.get(Integer.valueOf(i2));
                    if (str != null) {
                        ((C1i) m5).A00.remove(str);
                        C00111g<?> c00111g = m5.A07.get(str);
                        if (c00111g != null && (interfaceC00091e = c00111g.A00) != null) {
                            interfaceC00091e.A1n(obj2);
                        } else {
                            m5.A02.remove(str);
                            m5.A05.put(str, obj2);
                        }
                    }
                }
            });
            return;
        }
        Intent A00 = c1o.A00(componentActivity, obj);
        Bundle bundle = null;
        if (A00.getExtras() != null && A00.getExtras().getClassLoader() == null) {
            A00.setExtrasClassLoader(componentActivity.getClassLoader());
        }
        if (A00.hasExtra("androidx.activity.result.contract.extra.ACTIVITY_OPTIONS_BUNDLE")) {
            bundle = A00.getBundleExtra("androidx.activity.result.contract.extra.ACTIVITY_OPTIONS_BUNDLE");
            A00.removeExtra("androidx.activity.result.contract.extra.ACTIVITY_OPTIONS_BUNDLE");
        }
        if (!"androidx.activity.result.contract.action.REQUEST_PERMISSIONS".equals(A00.getAction())) {
            if (!"androidx.activity.result.contract.action.INTENT_SENDER_REQUEST".equals(A00.getAction())) {
                componentActivity.startActivityForResult(A00, i, bundle);
                return;
            }
            IntentSenderRequest intentSenderRequest = (IntentSenderRequest) A00.getParcelableExtra("androidx.activity.result.contract.extra.INTENT_SENDER_REQUEST");
            try {
                componentActivity.startIntentSenderForResult(intentSenderRequest.A03, i, intentSenderRequest.A02, intentSenderRequest.A00, intentSenderRequest.A01, 0, bundle);
                return;
            } catch (IntentSender.SendIntentException e) {
                new Handler(Looper.getMainLooper()).post(new Runnable() { // from class: X.1W
                    public static final String __redex_internal_original_name = "ComponentActivity$2$2";

                    @Override // java.lang.Runnable
                    public final void run() {
                        this.A04(new Intent().setAction("androidx.activity.result.contract.action.INTENT_SENDER_REQUEST").putExtra("androidx.activity.result.contract.extra.SEND_INTENT_EXCEPTION", e), i, 0);
                    }
                });
                return;
            }
        }
        String[] stringArrayExtra = A00.getStringArrayExtra("androidx.activity.result.contract.extra.PERMISSIONS");
        if (stringArrayExtra == null) {
            stringArrayExtra = new String[0];
        }
        for (String str : stringArrayExtra) {
            if (TextUtils.isEmpty(str)) {
                throw AnonymousClass00.A08(C0Z.A04("Permission request for permissions ", Arrays.toString(stringArrayExtra), " must not contain null or empty values"));
            }
        }
        componentActivity.requestPermissions(stringArrayExtra, i);
    }
}
