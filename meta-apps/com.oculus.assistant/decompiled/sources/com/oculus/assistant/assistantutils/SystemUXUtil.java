package com.oculus.assistant.assistantutils;

import X.AnonymousClass000;
import X.C0Hx;
import X.C0RL;
import X.C0S9;
import X.C0SB;
import X.EnumC04110ao;
import android.content.Intent;
import android.content.pm.PackageManager;
import android.net.Uri;
import android.util.Log;
import com.facebook.debug.tracer.Tracer;
import com.facebook.proxygen.TraceFieldType;
import com.oculus.assistant.panel.components.Icon;

/* loaded from: classes2.dex */
public final class SystemUXUtil {
    public static final Uri A01 = C0RL.A00(EnumC04110ao.ASSISTANT.path());
    public static final Uri A00 = C0RL.A00("apk://com.oculus.vrshell.desktop");

    public static int A00(String str, String str2) {
        int i;
        Tracer.A02("getMetadataVersion");
        try {
            try {
                i = C0Hx.A00().getPackageManager().getApplicationInfo(str2, 128).metaData.getInt(str, 0);
            } catch (PackageManager.NameNotFoundException e) {
                Log.e("com.oculus.assistant.assistantutils.SystemUXUtil", e.getMessage(), e);
                i = -1;
            }
            return i;
        } finally {
            Tracer.A00();
        }
    }

    public static Intent A04(String str) {
        StringBuilder A0O = AnonymousClass000.A0O(String.format("vrdesktop://%s/%s", Icon.ASSISTANT_PACKAGE, str));
        Intent A002 = C0SB.A00();
        A002.setAction("android.intent.action.VIEW");
        C0S9.A0q(A002, "com.oculus.vrshell", "com.oculus.vrshell.MainActivity");
        A002.putExtra(TraceFieldType.Uri, A0O.toString());
        A002.setData(A00);
        return A002;
    }

    public static Uri.Builder A06(EnumC04110ao enumC04110ao) {
        return A01.buildUpon().appendPath("launch").appendQueryParameter("component", enumC04110ao.path());
    }

    public static Intent A01(EnumC04110ao enumC04110ao, String str) {
        Intent A002 = C0SB.A00();
        C0S9.A0p(A002, A06(enumC04110ao), TraceFieldType.Uri, str);
        return A002;
    }

    public static Intent A02(EnumC04110ao enumC04110ao, String... strArr) {
        Intent A002 = C0SB.A00();
        StringBuilder A0L = AnonymousClass000.A0L();
        int length = strArr.length;
        int i = 0;
        while (true) {
            if (i >= length) {
                break;
            }
            String str = strArr[i];
            if (str == null) {
                A0L = AnonymousClass000.A0L();
                break;
            }
            A0L.append("/");
            if (str.startsWith("/")) {
                str = str.substring(1);
            }
            A0L.append(Uri.encode(str));
            i++;
        }
        C0S9.A0p(A002, A06(enumC04110ao), TraceFieldType.Uri, A0L.toString());
        return A002;
    }

    public static Intent A03(String str) {
        Intent A002 = C0SB.A00();
        A002.setAction("com.oculus.assistant.COMMAND");
        A002.setClassName("com.oculus.vrshell", "com.oculus.vrshell.AssistantBroadcastReceiver");
        A002.putExtra("command", str);
        C0S9.A0q(A002, "com.oculus.vrshell", "com.oculus.vrshell.AssistantBroadcastReceiver");
        return A002;
    }

    public static Intent A05(String str, String str2) {
        Intent A002 = C0SB.A00();
        C0S9.A0p(A002, A01.buildUpon().appendPath("launch").appendQueryParameter("component", str), TraceFieldType.Uri, str2);
        return A002;
    }
}
