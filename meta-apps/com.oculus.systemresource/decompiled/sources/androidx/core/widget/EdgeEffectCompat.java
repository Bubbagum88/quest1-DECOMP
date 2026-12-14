package androidx.core.widget;

import android.content.ContentResolver;
import android.content.Context;
import android.content.IntentFilter;
import android.os.Build;
import android.text.TextUtils;
import android.util.AttributeSet;
import android.util.Log;
import android.widget.EdgeEffect;
import androidx.annotation.DoNotInline;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.RequiresApi;
import androidx.core.os.BuildCompat;
import com.oculus.systemresource.ui.memory.MemoryProcessView;
import java.io.IOException;
import java.io.StringReader;
import org.xmlpull.v1.XmlPullParser;
import org.xmlpull.v1.XmlPullParserException;
import org.xmlpull.v1.XmlPullParserFactory;

/* loaded from: classes.dex */
public final class EdgeEffectCompat {
    private final String mEndpointClassName;
    private final IntentFilter mIntentFilter;
    private final boolean mNegativeIntentFilter;
    private ContentResolver mResolver;

    @NonNull
    public static EdgeEffect create(@NonNull Context context, @Nullable AttributeSet attributeSet) {
        if (BuildCompat.isAtLeastS()) {
            return Api31Impl.create(context, attributeSet);
        }
        return new EdgeEffect(context);
    }

    public static float getDistance(@NonNull EdgeEffect edgeEffect) {
        return BuildCompat.isAtLeastS() ? Api31Impl.getDistance(edgeEffect) : MemoryProcessView.INVISIBLE_ALPHA;
    }

    public static float onPullDistance(@NonNull EdgeEffect edgeEffect, float f, float f2) {
        if (BuildCompat.isAtLeastS()) {
            return Api31Impl.onPullDistance(edgeEffect, f, f2);
        }
        if (Build.VERSION.SDK_INT >= 21) {
            edgeEffect.onPull(f, f2);
        } else {
            edgeEffect.onPull(f);
        }
        return f;
    }

    @RequiresApi(30)
    static class Api31Impl {
        private Api31Impl() {
        }

        @DoNotInline
        public static EdgeEffect create(Context context, AttributeSet attributeSet) {
            try {
                return new EdgeEffect(context, attributeSet);
            } catch (Throwable unused) {
                return new EdgeEffect(context);
            }
        }

        @DoNotInline
        public static float onPullDistance(EdgeEffect edgeEffect, float f, float f2) {
            try {
                return edgeEffect.onPullDistance(f, f2);
            } catch (Throwable unused) {
                edgeEffect.onPull(f, f2);
                return MemoryProcessView.INVISIBLE_ALPHA;
            }
        }

        @DoNotInline
        public static float getDistance(EdgeEffect edgeEffect) {
            try {
                return edgeEffect.getDistance();
            } catch (Throwable unused) {
                return MemoryProcessView.INVISIBLE_ALPHA;
            }
        }
    }

    public EdgeEffectCompat() {
        this.mResolver = null;
        this.mEndpointClassName = "";
        this.mNegativeIntentFilter = false;
        this.mIntentFilter = null;
    }

    private EdgeEffectCompat(ContentResolver contentResolver, String str, boolean z, IntentFilter intentFilter) {
        this.mResolver = contentResolver;
        this.mEndpointClassName = str;
        this.mNegativeIntentFilter = str != null && z;
        this.mIntentFilter = intentFilter;
    }

    /* JADX WARN: Removed duplicated region for block: B:11:0x0037 A[RETURN] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean matchesEndpointNameAndIntentFilter(java.lang.Object r5, android.content.Intent r6) {
        /*
            r4 = this;
            java.lang.String r0 = r4.mEndpointClassName
            r1 = 0
            r2 = 1
            if (r0 == 0) goto L17
            java.lang.Class r5 = r5.getClass()
            java.lang.String r5 = r5.getName()
            boolean r5 = r0.equals(r5)
            if (r5 == 0) goto L15
            goto L17
        L15:
            r5 = 0
            goto L18
        L17:
            r5 = 1
        L18:
            if (r5 == 0) goto L38
            android.content.IntentFilter r5 = r4.mIntentFilter
            if (r5 != 0) goto L20
        L1e:
            r5 = 1
            goto L35
        L20:
            android.content.ContentResolver r0 = r4.mResolver
            java.lang.String r3 = "TAG"
            int r5 = r5.match(r0, r6, r1, r3)
            if (r5 <= 0) goto L2c
            r5 = 1
            goto L2d
        L2c:
            r5 = 0
        L2d:
            boolean r6 = r4.mNegativeIntentFilter
            if (r6 == 0) goto L35
            if (r5 != 0) goto L34
            goto L1e
        L34:
            r5 = 0
        L35:
            if (r5 == 0) goto L38
            return r2
        L38:
            return r1
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.core.widget.EdgeEffectCompat.matchesEndpointNameAndIntentFilter(java.lang.Object, android.content.Intent):boolean");
    }

    public static EdgeEffectCompat[] parseIntentCriteria$65fd20f1(String str, Context context) {
        String substring;
        String str2;
        EdgeEffectCompat edgeEffectCompat;
        try {
            ContentResolver contentResolver = context.getContentResolver();
            if (TextUtils.isEmpty(str)) {
                return new EdgeEffectCompat[0];
            }
            String[] split = str.split("\\^\\^\\^");
            EdgeEffectCompat[] edgeEffectCompatArr = new EdgeEffectCompat[split.length];
            for (int i = 0; i < edgeEffectCompatArr.length; i++) {
                String str3 = split[i];
                if (TextUtils.isEmpty(str3)) {
                    edgeEffectCompat = new EdgeEffectCompat();
                } else {
                    int codePointAt = str3.codePointAt(0);
                    boolean z = true;
                    if (codePointAt != 33) {
                        if (codePointAt == 42) {
                            str2 = null;
                            substring = str3.substring(1);
                            z = false;
                            edgeEffectCompat = new EdgeEffectCompat(contentResolver, str2, z, createIntentFilter(substring));
                        } else if (codePointAt != 58) {
                            throw new IllegalArgumentException("Criteria specification is not valid");
                        }
                    }
                    int indexOf = str3.indexOf(codePointAt, 1);
                    if (indexOf < 0) {
                        throw new IllegalArgumentException("Criteria specification is not valid");
                    }
                    String substring2 = str3.substring(1, indexOf);
                    substring = str3.substring(indexOf + 1);
                    if (codePointAt != 33) {
                        z = false;
                    }
                    str2 = substring2;
                    edgeEffectCompat = new EdgeEffectCompat(contentResolver, str2, z, createIntentFilter(substring));
                }
                edgeEffectCompatArr[i] = edgeEffectCompat;
            }
            return edgeEffectCompatArr;
        } catch (IOException | IllegalArgumentException e) {
            Log.e("IntentCriteria", "Error parsing switch-off criteria.", e);
            return new EdgeEffectCompat[0];
        }
    }

    @javax.annotation.Nullable
    private static IntentFilter createIntentFilter(String str) throws IOException {
        if (TextUtils.isEmpty(str)) {
            return null;
        }
        IntentFilter intentFilter = new IntentFilter();
        try {
            XmlPullParserFactory newInstance = XmlPullParserFactory.newInstance();
            newInstance.setNamespaceAware(true);
            XmlPullParser newPullParser = newInstance.newPullParser();
            newPullParser.setInput(new StringReader(str));
            intentFilter.readFromXml(newPullParser);
            return intentFilter;
        } catch (XmlPullParserException e) {
            throw new IOException("Something went wrong with the parser", e);
        }
    }
}
