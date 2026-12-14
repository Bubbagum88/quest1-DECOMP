package X;

import android.app.Application;
import android.content.Context;
import android.content.Intent;
import android.content.SharedPreferences;
import android.os.SystemClock;
import com.facebook.proxygen.TraceFieldType;
import com.oculus.assistant.assistantutils.SystemUXUtil;
import com.oculus.assistant.panel.components.Icon;
import java.util.StringTokenizer;

/* renamed from: X.0a4, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C03710a4 {
    public static int A00(String str, String str2) {
        return ((int) Math.ceil((str == null ? 0 : new StringTokenizer(str).countTokens()) + (str2 != null ? new StringTokenizer(str2).countTokens() : 0))) * 1000;
    }

    public static Intent A01(String str) {
        Intent A08 = C0S9.A08("com.oculus.assistant.ACTION_SHOW_DIALOG");
        A08.putExtra(TraceFieldType.StartTime, SystemClock.elapsedRealtime());
        A08.putExtra("dialog_id", str);
        return A08;
    }

    public static void A03(String str) {
        Intent A00;
        C0LX.A0D(str, "OculusAssistantContract", "Launching ");
        Application A002 = C0Hx.A00();
        if (str.equals("com.oculus.browser")) {
            A00 = SystemUXUtil.A02(EnumC04110ao.DEFAULT_BROWSER, new String[0]);
        } else {
            A00 = C0SB.A00();
            C0S9.A0p(A00, SystemUXUtil.A01.buildUpon().appendPath("launch"), "component", str);
        }
        A002.sendBroadcast(A00);
    }

    public static boolean A04() {
        SharedPreferences sharedPreferences = C0UW.A00;
        return sharedPreferences.getBoolean("interaction_privacy_acknowledge", false) || sharedPreferences.getBoolean("transcription_privacy_acknowledge", false);
    }

    public static void A02(Intent intent, Context context) {
        Intent A00 = C0SB.A00();
        C0S9.A0q(A00, Icon.ASSISTANT_PACKAGE, "com.oculus.assistant.service.AssistantService");
        A00.putExtras(intent);
        A00.setAction(intent.getAction());
        context.startForegroundService(A00);
    }
}
