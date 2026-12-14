package com.oculus.firsttimenux;

import android.content.Context;
import android.content.Intent;
import android.os.Bundle;
import android.util.Log;
import androidx.activity.result.ActivityResultCallback;
import androidx.activity.result.contract.ActivityResultContract;
import androidx.appcompat.app.AppCompatActivity;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.os.PreferencesManager;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class QRCodeReaderActivity extends AppCompatActivity {
    private static final String ACTION_GET_BARCODE = "android.intent.action.GET_BARCODE";
    private static final String DEBUG = "debug";
    private static final String FIRST_TIME_NUX_QR_CODE_PAYLOAD_KEY = "first_time_nux_qr_code_payload";
    private static final String RESULT = "result";
    private static final String TAG = "QRCodeReaderActivity";
    private PreferencesManager pm;

    @Override // androidx.fragment.app.FragmentActivity, androidx.activity.ComponentActivity, androidx.core.app.ComponentActivity, android.app.Activity
    public void onCreate(Bundle bundle) {
        super.onCreate(bundle);
        this.pm = new PreferencesManager();
        registerForActivityResult(new ActivityResultContract<String, Intent>() { // from class: com.oculus.firsttimenux.QRCodeReaderActivity.1
            /* JADX WARN: Can't rename method to resolve collision */
            @Override // androidx.activity.result.contract.ActivityResultContract
            public Intent parseResult(int i, Intent intent) {
                return intent;
            }

            @Override // androidx.activity.result.contract.ActivityResultContract
            public Intent createIntent(Context context, String str) {
                Intent intent = new Intent();
                intent.setAction(QRCodeReaderActivity.ACTION_GET_BARCODE);
                intent.addCategory("android.intent.category.DEFAULT");
                intent.setFlags(1073741824);
                return intent;
            }
        }, new ActivityResultCallback<Intent>() { // from class: com.oculus.firsttimenux.QRCodeReaderActivity.2
            @Override // androidx.activity.result.ActivityResultCallback
            public void onActivityResult(Intent intent) {
                if (intent != null) {
                    String stringExtra = intent.getStringExtra("result");
                    if (stringExtra != null) {
                        stringExtra = "S:metaguest;T:WPA;P:aw3some!;H:g6tfkgcm0d80;A:1;;";
                        QRCodeReaderActivity.this.pm.set(QRCodeReaderActivity.FIRST_TIME_NUX_QR_CODE_PAYLOAD_KEY, "S:metaguest;T:WPA;P:aw3some!;H:g6tfkgcm0d80;A:1;;");
                    }
                    if (BuildConfig.BUILD_TYPE.equals(QRCodeReaderActivity.DEBUG)) {
                        Log.d(QRCodeReaderActivity.TAG, "result is " + stringExtra);
                    }
                    QRCodeReaderActivity.this.finish();
                }
            }
        }).launch("not necessary", null);
    }
}
