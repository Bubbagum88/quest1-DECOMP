package com.oculus.assistant.testui;

import X.AnonymousClass000;
import X.C05420dw;
import X.C0Hx;
import X.C0LX;
import X.C0S9;
import X.C0SB;
import android.app.Activity;
import android.app.Application;
import android.content.Intent;
import android.content.SharedPreferences;
import android.content.pm.PackageInfo;
import android.content.pm.PackageManager;
import android.os.Bundle;
import android.preference.EditTextPreference;
import android.preference.PreferenceFragment;
import android.widget.TextView;
import com.oculus.assistant.R;
import com.oculus.assistant.panel.components.Icon;
import java.util.Iterator;
import java.util.Map;

/* loaded from: classes2.dex */
public class AssistantTestActivity extends Activity {

    public class AssistantSettingsFragment extends PreferenceFragment implements SharedPreferences.OnSharedPreferenceChangeListener {
        private void A00(EditTextPreference editTextPreference) {
            editTextPreference.setSummary((editTextPreference.getKey().equals(getString(R.string.custom_headers)) && editTextPreference.getText().isEmpty()) ? getString(R.string.custom_headers_hint) : editTextPreference.getText());
        }

        @Override // android.preference.PreferenceFragment, android.app.Fragment
        public final void onCreate(Bundle bundle) {
            super.onCreate(bundle);
            addPreferencesFromResource(R.xml.assistant_preferences);
        }

        @Override // android.app.Fragment
        public final void onPause() {
            super.onPause();
            getPreferenceScreen().getSharedPreferences().unregisterOnSharedPreferenceChangeListener(this);
            Application A00 = C0Hx.A00();
            Intent A002 = C0SB.A00();
            C0S9.A0q(A002, Icon.ASSISTANT_PACKAGE, "com.oculus.assistant.service.AssistantService");
            A00.stopService(A002);
        }

        @Override // android.app.Fragment
        public final void onResume() {
            super.onResume();
            SharedPreferences sharedPreferences = getPreferenceScreen().getSharedPreferences();
            sharedPreferences.registerOnSharedPreferenceChangeListener(this);
            Iterator A0V = AnonymousClass000.A0V(sharedPreferences.getAll());
            while (A0V.hasNext()) {
                Map.Entry A0W = AnonymousClass000.A0W(A0V);
                if (findPreference((CharSequence) A0W.getKey()) instanceof EditTextPreference) {
                    A00((EditTextPreference) findPreference((CharSequence) A0W.getKey()));
                }
            }
        }

        @Override // android.content.SharedPreferences.OnSharedPreferenceChangeListener
        public final void onSharedPreferenceChanged(SharedPreferences sharedPreferences, String str) {
            if (findPreference(str) instanceof EditTextPreference) {
                A00((EditTextPreference) findPreference(str));
            }
        }
    }

    @Override // android.app.Activity
    public final void onCreate(Bundle bundle) {
        super.onCreate(bundle);
        setContentView(R.layout.assistant_test_layout);
        try {
            PackageInfo packageInfo = getPackageManager().getPackageInfo(getPackageName(), 0);
            TextView textView = (TextView) findViewById(R.id.version);
            StringBuilder A0L = AnonymousClass000.A0L();
            A0L.append(packageInfo.versionName);
            A0L.append(" (");
            A0L.append(packageInfo.versionCode);
            textView.setText(AnonymousClass000.A0G(")", A0L));
        } catch (PackageManager.NameNotFoundException e) {
            C0LX.A0M("Assistant::ATA", "getAppVersion: Problem getting version.", e);
        }
        if (C0S9.A1O(C05420dw.A00.A00, "is_allowed_usersettings")) {
            return;
        }
        finish();
    }
}
