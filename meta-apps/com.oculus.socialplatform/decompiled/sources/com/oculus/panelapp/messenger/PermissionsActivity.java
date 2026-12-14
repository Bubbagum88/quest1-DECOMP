package com.oculus.panelapp.messenger;

import android.app.Activity;
import android.content.Intent;
import android.net.Uri;
import android.os.Bundle;
import android.os.Handler;
import com.facebook.infer.annotation.Nullsafe;
import java.util.ArrayList;
import java.util.Set;
import kotlin.AnonymousClass001;
import kotlin.C0F7;
import kotlin.C0F8;
import kotlin.C0F9;
import kotlin.C0wu;
import kotlin.InterfaceC002503v;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class PermissionsActivity extends Activity implements InterfaceC002503v {
    public static final String LOCAL_ACTION = "com.oculus.vrshell.panel.vr_permission.RESULT";
    public static final String PERMISSION_REQUEST_KEY = "request_permission";
    public static final String PERMISSION_RESPONSE_KEY = "response_permission";
    public static final String PERMISSION_RESULT_KEY = "results_permission";

    @Override // android.app.Activity
    public void onRequestPermissionsResult(int i, String[] strArr, int[] iArr) {
        Intent intent = new Intent();
        intent.setAction(LOCAL_ACTION);
        intent.putExtra(PERMISSION_RESPONSE_KEY, strArr);
        intent.putExtra(PERMISSION_RESULT_KEY, iArr);
        C0F9 A00 = C0F9.A00(this);
        synchronized (A00.A04) {
            String action = intent.getAction();
            String resolveTypeIfNeeded = intent.resolveTypeIfNeeded(A00.A00.getContentResolver());
            Uri data = intent.getData();
            String scheme = intent.getScheme();
            Set<String> categories = intent.getCategories();
            AnonymousClass001.A1O(intent.getFlags() & 8);
            ArrayList<C0F8> arrayList = A00.A03.get(intent.getAction());
            if (arrayList != null) {
                ArrayList arrayList2 = null;
                for (int i2 = 0; i2 < arrayList.size(); i2++) {
                    C0F8 c0f8 = arrayList.get(i2);
                    if (!c0f8.A00 && c0f8.A03.match(action, resolveTypeIfNeeded, scheme, data, categories, "LocalBroadcastManager") >= 0) {
                        if (arrayList2 == null) {
                            arrayList2 = AnonymousClass001.A0m();
                        }
                        arrayList2.add(c0f8);
                        c0f8.A00 = true;
                    }
                }
                if (arrayList2 != null) {
                    for (int i3 = 0; i3 < arrayList2.size(); i3++) {
                        ((C0F8) arrayList2.get(i3)).A00 = false;
                    }
                    A00.A02.add(new C0F7(intent, arrayList2));
                    Handler handler = A00.A01;
                    if (!handler.hasMessages(1)) {
                        handler.sendEmptyMessage(1);
                    }
                }
            }
        }
        finish();
    }

    @Override // android.app.Activity
    public void onCreate(Bundle bundle) {
        super.onCreate(bundle);
        String[] stringArrayExtra = getIntent().getStringArrayExtra(PERMISSION_REQUEST_KEY);
        if (stringArrayExtra == null || stringArrayExtra.length == 0) {
            finish();
        }
        C0wu.requestPermissions(this, stringArrayExtra, 0);
    }
}
