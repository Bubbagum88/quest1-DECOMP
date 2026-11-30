package androidx.core.provider;

import android.graphics.Typeface;
import android.net.Uri;
import androidx.core.util.Preconditions;

/* loaded from: classes.dex */
public final class FontsContractCompat {

    public static class FontRequestCallback {
        public void onTypefaceRetrieved(Typeface typeface) {
        }
    }

    public static class FontInfo {
        public final boolean mItalic;
        public final int mResultCode;
        public final int mTtcIndex;
        public final Uri mUri;
        public final int mWeight;

        @Deprecated
        public FontInfo(Uri uri, int i, int i2, boolean z, int i3) {
            this.mUri = (Uri) Preconditions.checkNotNull(uri);
            this.mTtcIndex = i;
            this.mWeight = i2;
            this.mItalic = z;
            this.mResultCode = i3;
        }
    }

    public static class FontFamilyResult {
        final FontInfo[] mFonts;
        final int mStatusCode;

        @Deprecated
        private FontFamilyResult(int i, FontInfo[] fontInfoArr) {
            this.mStatusCode = i;
            this.mFonts = fontInfoArr;
        }

        static FontFamilyResult create(int i, FontInfo[] fontInfoArr) {
            return new FontFamilyResult(i, fontInfoArr);
        }
    }
}
