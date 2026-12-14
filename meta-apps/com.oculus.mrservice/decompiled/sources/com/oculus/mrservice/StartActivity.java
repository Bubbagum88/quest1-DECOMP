package com.oculus.mrservice;

import android.app.Activity;
import android.content.Intent;
import android.os.Bundle;

/* loaded from: classes.dex */
public class StartActivity extends Activity {
    @Override // android.app.Activity
    public void onCreate(Bundle savedInstanceState) {
        super.onCreate(savedInstanceState);
        Intent intent = super.getIntent();
        intent.replaceExtras(new Bundle());
        super.setIntent(intent);
        startService(new Intent(this, (Class<?>) MrService.class));
        finish();
    }
}
