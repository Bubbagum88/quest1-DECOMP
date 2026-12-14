package com.facebook.msys.mci;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.facebook.simplejni.NativeHolder;
import java.util.HashMap;
import java.util.Map;
import javax.annotation.Nullable;
import javax.annotation.concurrent.Immutable;
import kotlin.AnonymousClass001;
import kotlin.C1Ql;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
@Immutable
/* loaded from: classes2.dex */
public class UrlRequest {

    @DoNotStrip
    public final NativeHolder mNativeHolder;

    @DoNotStrip
    @Nullable
    private native String[] getHeaderKeys();

    @DoNotStrip
    @Nullable
    private native String[] getHeaderValues();

    @DoNotStrip
    @Nullable
    public native byte[] getHttpBody();

    @DoNotStrip
    public native String getHttpMethod();

    @DoNotStrip
    public native String getUrl();

    static {
        C1Ql.A00();
    }

    @DoNotStrip
    public UrlRequest(NativeHolder nativeHolder) {
        this.mNativeHolder = nativeHolder;
    }

    public Map<String, String> getHttpHeaders() {
        HashMap A0p = AnonymousClass001.A0p();
        String[] headerKeys = getHeaderKeys();
        String[] headerValues = getHeaderValues();
        if (headerKeys != null && headerValues != null) {
            for (int i = 0; i < headerKeys.length; i++) {
                A0p.put(headerKeys[i], headerValues[i]);
            }
        }
        return A0p;
    }
}
