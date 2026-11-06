package com.facebook.fbreact.autoupdater.rnsettings;

import X.AbstractC05910Op;
import X.AbstractC16150o7;
import X.AbstractC222511v;
import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass120;
import X.C12060fs;
import X.C12u;
import X.C18D;
import X.C18J;
import X.C20050w1;
import X.C20060w2;
import X.C20350wV;
import X.C20410wg;
import X.C221611k;
import X.C221911n;
import X.C222811z;
import X.C226413p;
import android.content.Intent;
import android.util.JsonReader;
import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.react.bridge.Promise;
import com.facebook.react.bridge.WritableNativeMap;
import com.facebook.react.module.annotations.ReactModule;
import java.io.FileReader;
import java.io.IOException;

@ReactModule(name = "AutoUpdater")
/* loaded from: classes.dex */
public final class AutoUpdaterModule extends AbstractC222511v {
    public AutoUpdaterModule(AbstractC05910Op abstractC05910Op) {
        super(abstractC05910Op);
    }

    public static C222811z A00(C221911n c221911n) {
        JsonReader jsonReader;
        if (!(c221911n.A9F("ota_info.json") != null)) {
            return null;
        }
        try {
            FileReader fileReader = new FileReader(c221911n.A9F("ota_info.json"));
            try {
                jsonReader = new JsonReader(fileReader);
                try {
                    C222811z c222811zA00 = C222811z.A00(jsonReader);
                    try {
                        fileReader.close();
                    } catch (IOException unused) {
                    }
                    try {
                        jsonReader.close();
                    } catch (IOException unused2) {
                    }
                    return c222811zA00;
                } catch (Throwable th) {
                    th = th;
                    try {
                        fileReader.close();
                    } catch (IOException unused3) {
                    }
                    if (jsonReader == null) {
                        throw th;
                    }
                    try {
                        jsonReader.close();
                        throw th;
                    } catch (IOException unused4) {
                        throw th;
                    }
                }
            } catch (Throwable th2) {
                th = th2;
                jsonReader = null;
            }
        } catch (Throwable th3) {
            throw th3;
        }
    }

    @Override // X.AbstractC222511v
    public final void clearCurrentUpdate(Promise promise) {
        promise.reject(AnonymousClass000.A0q("Not yet implemented."));
    }

    @Override // com.facebook.react.bridge.NativeModule
    public final String getName() {
        return "AutoUpdater";
    }

    @Override // X.AbstractC222511v
    public final void getPendingUpdate(Promise promise) throws InterruptedException {
        String str;
        String strA01;
        String strA012;
        String strA013;
        String strA014;
        AbstractC05910Op abstractC05910OpA01 = AbstractC16150o7.A01(this);
        C12060fs.A0P(abstractC05910OpA01, 0);
        Intent intent = new Intent(abstractC05910OpA01, (Class<?>) AnonymousClass120.class);
        Package r0 = C226413p.class.getPackage();
        if (r0 == null) {
            throw AnonymousClass001.A0W();
        }
        intent.setPackage(r0.getName());
        intent.putExtra("force_update", true);
        C20350wV c20350wVA02 = C20050w1.A01().A02();
        C20410wg c20410wgA00 = C20060w2.A00(abstractC05910OpA01, intent, c20350wVA02);
        Intent intentA4b = c20350wVA02.A00.A4b(abstractC05910OpA01, intent, null);
        if (intentA4b != null) {
            C20060w2.A02(abstractC05910OpA01, intent, intentA4b, c20350wVA02, c20410wgA00);
            abstractC05910OpA01.startService(intentA4b);
        }
        int iA07 = C12u.A00(abstractC05910OpA01).A02.A07("next", 0);
        C222811z c222811zA00 = null;
        if (iA07 <= 0) {
            promise.resolve(null);
            return;
        }
        WritableNativeMap writableNativeMapA0Q = AnonymousClass000.A0Q();
        writableNativeMapA0Q.putString("version", String.valueOf(iA07));
        writableNativeMapA0Q.putDouble("size", r6.A08("next_js_file_size", -1L));
        writableNativeMapA0Q.putDouble("deltaSize", 0.0d);
        try {
            c222811zA00 = A00(new C221911n(new C221611k(abstractC05910OpA01).A01(iA07), iA07));
            str = "";
        } catch (IOException e) {
            Object[] objArr = new Object[0];
            if (C18J.A00()) {
                C18D.A05(AutoUpdaterModule.class.getSimpleName(), StringFormatUtil.formatStrLocaleSafe("Could not read pending manifest", objArr), e);
            }
            str = "Could not read manifest ota_info.json";
        }
        if (c222811zA00 == null || (strA01 = c222811zA00.A01("branch")) == null) {
            strA01 = "";
        }
        writableNativeMapA0Q.putString("branch", strA01);
        if (c222811zA00 == null || (strA012 = c222811zA00.A01("commit")) == null) {
            strA012 = "";
        }
        writableNativeMapA0Q.putString("commit", strA012);
        if (c222811zA00 == null || (strA013 = c222811zA00.A01("build_date")) == null) {
            strA013 = "";
        }
        writableNativeMapA0Q.putString("buildDate", strA013);
        if (c222811zA00 == null || (strA014 = c222811zA00.A01("ota_version_name")) == null) {
            strA014 = "";
        }
        writableNativeMapA0Q.putString("otaVersionName", strA014);
        writableNativeMapA0Q.putString("updateError", str);
        promise.resolve(writableNativeMapA0Q);
    }

    @Override // X.AbstractC222511v
    public final void reloadReactBundle() {
    }
}
