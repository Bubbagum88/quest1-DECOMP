package androidx.core.provider;

import android.content.Context;
import android.graphics.Typeface;
import android.net.Uri;
import android.os.Handler;
import android.util.Base64;
import androidx.annotation.IntRange;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.RestrictTo;
import androidx.constraintlayout.core.widgets.analyzer.BasicMeasure;
import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;
import java.util.List;

/* loaded from: classes.dex */
public final class FontsContractCompat {
    private final List<List<byte[]>> mCertificates;
    private final String mIdentifier;
    private final String mProviderAuthority;
    private final String mProviderPackage;
    private final String mQuery;

    public static class FontRequestCallback {

        @Retention(RetentionPolicy.SOURCE)
        @RestrictTo
        public @interface FontRequestFailReason {
        }

        public void onTypefaceRetrieved(Typeface typeface) {
        }
    }

    private FontsContractCompat() {
    }

    @Nullable
    @RestrictTo
    public static Typeface requestFont$7fa32eb4(@NonNull Context context, @NonNull FontsContractCompat fontsContractCompat, int i, boolean z, @IntRange int i2, @NonNull Handler handler, @NonNull FontRequestCallback fontRequestCallback) {
        CallbackWithHandler callbackWithHandler = new CallbackWithHandler(fontRequestCallback, handler);
        if (z) {
            return FontRequestWorker.requestFontSync$236f81b0(context, fontsContractCompat, callbackWithHandler, i, i2);
        }
        return FontRequestWorker.requestFontAsync$55e7371d$522fecb(context, fontsContractCompat, i, callbackWithHandler);
    }

    public static class FontInfo {
        private final boolean mItalic;
        private final int mResultCode;
        private final int mTtcIndex;
        private final Uri mUri;
        private final int mWeight;

        @RestrictTo
        @Deprecated
        public FontInfo(@NonNull Uri uri, @IntRange int i, @IntRange int i2, boolean z, int i3) {
            this.mUri = (Uri) BasicMeasure.checkNotNull(uri);
            this.mTtcIndex = i;
            this.mWeight = i2;
            this.mItalic = z;
            this.mResultCode = i3;
        }

        @NonNull
        public final Uri getUri() {
            return this.mUri;
        }

        @IntRange
        public final int getTtcIndex() {
            return this.mTtcIndex;
        }

        @IntRange
        public final int getWeight() {
            return this.mWeight;
        }

        public final boolean isItalic() {
            return this.mItalic;
        }

        public final int getResultCode() {
            return this.mResultCode;
        }
    }

    public static class FontFamilyResult {
        private final FontInfo[] mFonts;
        private final int mStatusCode;

        @RestrictTo
        @Deprecated
        private FontFamilyResult(int i, @Nullable FontInfo[] fontInfoArr) {
            this.mStatusCode = i;
            this.mFonts = fontInfoArr;
        }

        public final int getStatusCode() {
            return this.mStatusCode;
        }

        public final FontInfo[] getFonts() {
            return this.mFonts;
        }

        static FontFamilyResult create(int i, @Nullable FontInfo[] fontInfoArr) {
            return new FontFamilyResult(i, fontInfoArr);
        }
    }

    public FontsContractCompat(String str, String str2, String str3, List<List<byte[]>> list) {
        this.mProviderAuthority = (String) BasicMeasure.checkNotNull(str);
        this.mProviderPackage = (String) BasicMeasure.checkNotNull(str2);
        this.mQuery = (String) BasicMeasure.checkNotNull(str3);
        this.mCertificates = (List) BasicMeasure.checkNotNull(list);
        this.mIdentifier = str + "-" + str2 + "-" + str3;
    }

    @NonNull
    public final String getProviderAuthority() {
        return this.mProviderAuthority;
    }

    @NonNull
    public final String getProviderPackage() {
        return this.mProviderPackage;
    }

    @NonNull
    public final String getQuery() {
        return this.mQuery;
    }

    @Nullable
    public final List<List<byte[]>> getCertificates() {
        return this.mCertificates;
    }

    @NonNull
    @RestrictTo
    final String getId() {
        return this.mIdentifier;
    }

    public final String toString() {
        StringBuilder sb = new StringBuilder();
        sb.append("FontRequest {mProviderAuthority: " + this.mProviderAuthority + ", mProviderPackage: " + this.mProviderPackage + ", mQuery: " + this.mQuery + ", mCertificates:");
        for (int i = 0; i < this.mCertificates.size(); i++) {
            sb.append(" [");
            List<byte[]> list = this.mCertificates.get(i);
            for (int i2 = 0; i2 < list.size(); i2++) {
                sb.append(" \"");
                sb.append(Base64.encodeToString(list.get(i2), 0));
                sb.append("\"");
            }
            sb.append(" ]");
        }
        sb.append("}");
        sb.append("mCertificatesArray: 0");
        return sb.toString();
    }
}
