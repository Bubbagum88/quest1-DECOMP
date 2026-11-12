package com.facebook.react.panelapp;

import X.AbstractC05910Op;
import X.AbstractC15110m1;
import X.AbstractC16150o7;
import X.AnonymousClass000;
import X.C1N5;
import android.util.Log;
import com.facebook.react.bridge.Callback;
import com.facebook.react.module.annotations.ReactModule;
import com.facebook.react.panelapp.DumpsysModule;
import java.io.File;
import java.io.FileInputStream;
import java.io.IOException;
import java.util.ArrayList;

@ReactModule(name = "Dumpsys")
/* loaded from: classes.dex */
public final class DumpsysModule extends AbstractC15110m1 {
    public static DumpsysModule A04;
    public long A00;
    public String A01;
    public final ArrayList<Callback> A02;
    public final ArrayList<String> A03;

    public DumpsysModule(AbstractC05910Op abstractC05910Op) {
        super(abstractC05910Op);
        this.A02 = new ArrayList<>();
        this.A03 = new ArrayList<>();
        abstractC05910Op.getPackageName();
    }

    @Override // X.AbstractC15110m1
    public final synchronized void dump(String str) {
        this.A03.add(str);
    }

    @Override // X.AbstractC15110m1
    public final String getImpersonationData() throws IOException {
        try {
            File fileA0R = AnonymousClass000.A0R(AbstractC16150o7.A01(this).getCacheDir(), "impersonation.json");
            if (!fileA0R.exists()) {
                return null;
            }
            FileInputStream fileInputStream = new FileInputStream(fileA0R);
            byte[] bArr = new byte[(int) fileA0R.length()];
            fileInputStream.read(bArr);
            fileInputStream.close();
            return new String(bArr, "UTF-8");
        } catch (Exception e) {
            Log.e("DumpsysModule", "Impersonation exception:", e);
            return null;
        }
    }

    @Override // X.AbstractC24531Cs, com.facebook.react.bridge.NativeModule
    public final void invalidate() {
        synchronized (this) {
            this.A02.clear();
            this.A03.clear();
        }
        A04 = null;
    }

    @Override // X.AbstractC15110m1
    public final void registerDumpsysCallback(final Callback callback) {
        C1N5.A00().execute(new Runnable() { // from class: X.0ld
            public static final String __redex_internal_original_name = "DumpsysModule$$ExternalSyntheticLambda0";

            @Override // java.lang.Runnable
            public final void run() {
                DumpsysModule dumpsysModule = this;
                Callback callback2 = callback;
                synchronized (dumpsysModule) {
                    if (DumpsysModule.A04 == null) {
                        DumpsysModule.A04 = dumpsysModule;
                    }
                }
                synchronized (dumpsysModule) {
                    dumpsysModule.A02.add(callback2);
                }
            }
        });
    }
}
