package com.oculus.assistant.testui;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C05420dw;
import X.C0Hx;
import X.C0LX;
import X.C0S9;
import X.C11900wZ;
import X.C11910wa;
import android.app.Activity;
import android.content.Intent;
import android.content.SharedPreferences;
import android.os.Bundle;
import android.util.Pair;
import android.widget.Button;
import androidx.recyclerview.widget.LinearLayoutManager;
import androidx.recyclerview.widget.RecyclerView;
import com.facebook.redex.IDxCListenerShape2S0200000_1;
import com.oculus.assistant.R;
import com.oculus.assistant.service.AssistantService;
import java.util.ArrayList;
import java.util.Collections;
import java.util.Iterator;
import java.util.Map;

/* loaded from: classes2.dex */
public class AssistantDeviceConfigActivity extends Activity {
    public static ArrayList A00(SharedPreferences sharedPreferences) {
        Integer num;
        Map<String, ?> all = sharedPreferences.getAll();
        ArrayList A0R = AnonymousClass000.A0R();
        Iterator A0V = AnonymousClass000.A0V(all);
        while (A0V.hasNext()) {
            Map.Entry A0W = AnonymousClass000.A0W(A0V);
            Pair pair = new Pair(A0W.getKey(), A0W.getValue());
            if (A0W.getValue() instanceof String) {
                num = AnonymousClass001.A01;
            } else if (A0W.getValue() instanceof Boolean) {
                num = AnonymousClass001.A00;
            } else if (A0W.getValue() instanceof Integer) {
                num = AnonymousClass001.A0C;
            } else if (A0W.getValue() instanceof Float) {
                num = AnonymousClass001.A0K;
            } else if (A0W.getValue() instanceof Long) {
                num = AnonymousClass001.A0J;
            } else {
                C0LX.A0U("Assistant:ADCA", "Invalid config setting type: %s", A0W.getValue().getClass().toString());
            }
            A0R.add(new C11900wZ(pair, num));
        }
        Collections.sort(A0R);
        return A0R;
    }

    @Override // android.app.Activity
    public final void onCreate(Bundle bundle) {
        String str;
        super.onCreate(bundle);
        SharedPreferences sharedPreferences = C05420dw.A00.A00;
        if (!C0S9.A1O(sharedPreferences, "enable_device_config_panel")) {
            C0LX.A0G("Assistant:ADCA", "Unauthorized access to device config panel, failed to pass GK");
            finish();
            return;
        }
        C0Hx.A00().startService(new Intent(C0Hx.A00(), (Class<?>) AssistantService.class));
        setContentView(R.layout.assistant_device_config_layout);
        ArrayList A00 = A00(sharedPreferences);
        RecyclerView recyclerView = (RecyclerView) findViewById(R.id.debug_device_config_list);
        if (recyclerView != null) {
            recyclerView.setLayoutManager(new LinearLayoutManager());
            C11910wa c11910wa = new C11910wa(A00);
            recyclerView.setAdapter(c11910wa);
            c11910wa.notifyDataSetChanged();
            Button button = (Button) findViewById(R.id.clear_overrides_button);
            if (button != null) {
                button.setOnClickListener(new IDxCListenerShape2S0200000_1(recyclerView, 2, this));
                return;
            }
            str = "Clear preferences button view cannot be null";
        } else {
            str = "Config list view cannot be null";
        }
        throw AnonymousClass000.A0A(str);
    }
}
