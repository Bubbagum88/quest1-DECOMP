package androidx.core.text;

import X.AnonymousClass000;
import X.AnonymousClass002;
import X.AnonymousClass003;
import X.C00170Hu;
import android.os.Build;
import android.os.Trace;
import android.text.PrecomputedText;
import android.text.Spannable;
import android.text.SpannableString;
import android.text.StaticLayout;
import android.text.TextDirectionHeuristic;
import android.text.TextDirectionHeuristics;
import android.text.TextPaint;
import android.text.TextUtils;
import android.text.style.MetricAffectingSpan;
import androidx.core.util.Preconditions;
import java.util.ArrayList;
import java.util.Objects;
import java.util.concurrent.Callable;
import java.util.concurrent.Executor;
import java.util.concurrent.Executors;
import java.util.concurrent.Future;
import java.util.concurrent.FutureTask;
import kotlin.jvm.internal.IntCompanionObject;

/* loaded from: classes.dex */
public class PrecomputedTextCompat implements Spannable {
    public static final char LINE_FEED = '\n';
    public static Executor sExecutor;
    public static final Object sLock = AnonymousClass002.A0j();
    public final int[] mParagraphEnds;
    public final Params mParams;
    public final Spannable mText;
    public final PrecomputedText mWrapped;

    public final class Params {
        public final int mBreakStrategy;
        public final int mHyphenationFrequency;
        public final TextPaint mPaint;
        public final TextDirectionHeuristic mTextDir;
        public final PrecomputedText.Params mWrapped;

        public class Builder {
            public final TextPaint mPaint;
            public int mBreakStrategy = 1;
            public int mHyphenationFrequency = 1;
            public TextDirectionHeuristic mTextDir = TextDirectionHeuristics.FIRSTSTRONG_LTR;

            public Params build() {
                return new Params(this.mPaint, this.mTextDir, this.mBreakStrategy, this.mHyphenationFrequency);
            }

            public Builder setBreakStrategy(int i) {
                this.mBreakStrategy = i;
                return this;
            }

            public Builder setHyphenationFrequency(int i) {
                this.mHyphenationFrequency = i;
                return this;
            }

            public Builder setTextDirection(TextDirectionHeuristic textDirectionHeuristic) {
                this.mTextDir = textDirectionHeuristic;
                return this;
            }

            public Builder(TextPaint textPaint) {
                this.mPaint = textPaint;
            }
        }

        public boolean equals(Object obj) {
            if (obj != this) {
                if (obj instanceof Params) {
                    Params params = (Params) obj;
                    if (!equalsWithoutTextDirection(params) || this.mTextDir != params.mTextDir) {
                    }
                }
                return false;
            }
            return true;
        }

        public boolean equalsWithoutTextDirection(Params params) {
            if (this.mBreakStrategy == params.mBreakStrategy && this.mHyphenationFrequency == params.mHyphenationFrequency && this.mPaint.getTextSize() == params.mPaint.getTextSize() && this.mPaint.getTextScaleX() == params.mPaint.getTextScaleX() && this.mPaint.getTextSkewX() == params.mPaint.getTextSkewX() && this.mPaint.getLetterSpacing() == params.mPaint.getLetterSpacing() && TextUtils.equals(this.mPaint.getFontFeatureSettings(), params.mPaint.getFontFeatureSettings()) && this.mPaint.getFlags() == params.mPaint.getFlags() && this.mPaint.getTextLocales().equals(params.mPaint.getTextLocales())) {
                if (this.mPaint.getTypeface() != null) {
                    return this.mPaint.getTypeface().equals(params.mPaint.getTypeface());
                }
                if (params.mPaint.getTypeface() == null) {
                    return true;
                }
            }
            return false;
        }

        public int hashCode() {
            return Objects.hash(Float.valueOf(this.mPaint.getTextSize()), Float.valueOf(this.mPaint.getTextScaleX()), Float.valueOf(this.mPaint.getTextSkewX()), Float.valueOf(this.mPaint.getLetterSpacing()), Integer.valueOf(this.mPaint.getFlags()), this.mPaint.getTextLocales(), this.mPaint.getTypeface(), Boolean.valueOf(this.mPaint.isElegantTextHeight()), this.mTextDir, Integer.valueOf(this.mBreakStrategy), Integer.valueOf(this.mHyphenationFrequency));
        }

        public String toString() {
            StringBuilder A0o = AnonymousClass000.A0o("{");
            StringBuilder A0o2 = AnonymousClass000.A0o("textSize=");
            A0o2.append(this.mPaint.getTextSize());
            AnonymousClass002.A1H(A0o2, A0o);
            StringBuilder A0o3 = AnonymousClass000.A0o(", textScaleX=");
            A0o3.append(this.mPaint.getTextScaleX());
            AnonymousClass002.A1H(A0o3, A0o);
            StringBuilder A0o4 = AnonymousClass000.A0o(", textSkewX=");
            A0o4.append(this.mPaint.getTextSkewX());
            AnonymousClass002.A1H(A0o4, A0o);
            StringBuilder A0o5 = AnonymousClass000.A0o(", letterSpacing=");
            A0o5.append(this.mPaint.getLetterSpacing());
            AnonymousClass002.A1H(A0o5, A0o);
            A0o.append(C00170Hu.A0H(", elegantTextHeight=", this.mPaint.isElegantTextHeight()));
            A0o.append(AnonymousClass000.A0j(this.mPaint.getTextLocales(), AnonymousClass000.A0n(", textLocale=")));
            A0o.append(AnonymousClass000.A0j(this.mPaint.getTypeface(), AnonymousClass000.A0o(", typeface=")));
            A0o.append(AnonymousClass000.A0k(this.mPaint.getFontVariationSettings(), AnonymousClass000.A0n(", variationSettings=")));
            A0o.append(AnonymousClass000.A0j(this.mTextDir, AnonymousClass000.A0o(", textDir=")));
            A0o.append(AnonymousClass003.A0S(AnonymousClass000.A0n(", breakStrategy="), this.mBreakStrategy));
            A0o.append(AnonymousClass003.A0S(AnonymousClass000.A0n(", hyphenationFrequency="), this.mHyphenationFrequency));
            return AnonymousClass000.A0k("}", A0o);
        }

        public Params(TextPaint textPaint, TextDirectionHeuristic textDirectionHeuristic, int i, int i2) {
            this.mWrapped = Build.VERSION.SDK_INT >= 29 ? new PrecomputedText.Params.Builder(textPaint).setBreakStrategy(i).setHyphenationFrequency(i2).setTextDirection(textDirectionHeuristic).build() : null;
            this.mPaint = textPaint;
            this.mTextDir = textDirectionHeuristic;
            this.mBreakStrategy = i;
            this.mHyphenationFrequency = i2;
        }

        public int getBreakStrategy() {
            return this.mBreakStrategy;
        }

        public int getHyphenationFrequency() {
            return this.mHyphenationFrequency;
        }

        public TextDirectionHeuristic getTextDirection() {
            return this.mTextDir;
        }

        public TextPaint getTextPaint() {
            return this.mPaint;
        }

        public Params(PrecomputedText.Params params) {
            this.mPaint = params.getTextPaint();
            this.mTextDir = params.getTextDirection();
            this.mBreakStrategy = params.getBreakStrategy();
            this.mHyphenationFrequency = params.getHyphenationFrequency();
            this.mWrapped = Build.VERSION.SDK_INT < 29 ? null : params;
        }
    }

    public class PrecomputedTextFutureTask extends FutureTask {

        public class PrecomputedTextCallback implements Callable {
            public Params mParams;
            public CharSequence mText;

            @Override // java.util.concurrent.Callable
            public PrecomputedTextCompat call() {
                return PrecomputedTextCompat.create(this.mText, this.mParams);
            }

            public PrecomputedTextCallback(Params params, CharSequence charSequence) {
                this.mParams = params;
                this.mText = charSequence;
            }
        }

        public PrecomputedTextFutureTask(Params params, CharSequence charSequence) {
            super(new PrecomputedTextCallback(params, charSequence));
        }
    }

    public static Future getTextFuture(CharSequence charSequence, Params params, Executor executor) {
        PrecomputedTextFutureTask precomputedTextFutureTask = new PrecomputedTextFutureTask(params, charSequence);
        if (executor == null) {
            synchronized (sLock) {
                executor = sExecutor;
                if (executor == null) {
                    executor = Executors.newFixedThreadPool(1);
                    sExecutor = executor;
                }
            }
        }
        executor.execute(precomputedTextFutureTask);
        return precomputedTextFutureTask;
    }

    @Override // java.lang.CharSequence
    public char charAt(int i) {
        return this.mText.charAt(i);
    }

    public int getParagraphCount() {
        return Build.VERSION.SDK_INT >= 29 ? this.mWrapped.getParagraphCount() : this.mParagraphEnds.length;
    }

    public PrecomputedText getPrecomputedText() {
        Spannable spannable = this.mText;
        if (spannable instanceof PrecomputedText) {
            return (PrecomputedText) spannable;
        }
        return null;
    }

    @Override // android.text.Spanned
    public int getSpanEnd(Object obj) {
        return this.mText.getSpanEnd(obj);
    }

    @Override // android.text.Spanned
    public int getSpanFlags(Object obj) {
        return this.mText.getSpanFlags(obj);
    }

    @Override // android.text.Spanned
    public int getSpanStart(Object obj) {
        return this.mText.getSpanStart(obj);
    }

    @Override // android.text.Spanned
    public Object[] getSpans(int i, int i2, Class cls) {
        return Build.VERSION.SDK_INT >= 29 ? this.mWrapped.getSpans(i, i2, cls) : this.mText.getSpans(i, i2, cls);
    }

    @Override // java.lang.CharSequence
    public int length() {
        return this.mText.length();
    }

    @Override // android.text.Spanned
    public int nextSpanTransition(int i, int i2, Class cls) {
        return this.mText.nextSpanTransition(i, i2, cls);
    }

    @Override // android.text.Spannable
    public void removeSpan(Object obj) {
        if (obj instanceof MetricAffectingSpan) {
            throw AnonymousClass000.A0X("MetricAffectingSpan can not be removed from PrecomputedText.");
        }
        if (Build.VERSION.SDK_INT >= 29) {
            this.mWrapped.removeSpan(obj);
        } else {
            this.mText.removeSpan(obj);
        }
    }

    @Override // android.text.Spannable
    public void setSpan(Object obj, int i, int i2, int i3) {
        if (obj instanceof MetricAffectingSpan) {
            throw AnonymousClass000.A0X("MetricAffectingSpan can not be set to PrecomputedText.");
        }
        if (Build.VERSION.SDK_INT >= 29) {
            this.mWrapped.setSpan(obj, i, i2, i3);
        } else {
            this.mText.setSpan(obj, i, i2, i3);
        }
    }

    @Override // java.lang.CharSequence
    public CharSequence subSequence(int i, int i2) {
        return this.mText.subSequence(i, i2);
    }

    @Override // java.lang.CharSequence
    public String toString() {
        return this.mText.toString();
    }

    public PrecomputedTextCompat(PrecomputedText precomputedText, Params params) {
        this.mText = precomputedText;
        this.mParams = params;
        this.mParagraphEnds = null;
        this.mWrapped = Build.VERSION.SDK_INT < 29 ? null : precomputedText;
    }

    public static PrecomputedTextCompat create(CharSequence charSequence, Params params) {
        PrecomputedTextCompat precomputedTextCompat;
        PrecomputedText.Params params2;
        Preconditions.checkNotNull(charSequence);
        Preconditions.checkNotNull(params);
        try {
            Trace.beginSection("PrecomputedText");
            if (Build.VERSION.SDK_INT < 29 || (params2 = params.mWrapped) == null) {
                ArrayList A0v = AnonymousClass000.A0v();
                int length = charSequence.length();
                int i = 0;
                while (i < length) {
                    int indexOf = TextUtils.indexOf(charSequence, '\n', i, length);
                    i = indexOf + 1;
                    if (indexOf < 0) {
                        i = length;
                    }
                    AnonymousClass002.A1O(A0v, i);
                }
                int[] iArr = new int[A0v.size()];
                for (int i2 = 0; i2 < A0v.size(); i2++) {
                    iArr[i2] = ((Integer) A0v.get(i2)).intValue();
                }
                StaticLayout.Builder.obtain(charSequence, 0, charSequence.length(), params.mPaint, IntCompanionObject.MAX_VALUE).setBreakStrategy(params.mBreakStrategy).setHyphenationFrequency(params.mHyphenationFrequency).setTextDirection(params.mTextDir).build();
                precomputedTextCompat = new PrecomputedTextCompat(charSequence, params, iArr);
            } else {
                precomputedTextCompat = new PrecomputedTextCompat(PrecomputedText.create(charSequence, params2), params);
            }
            return precomputedTextCompat;
        } finally {
            Trace.endSection();
        }
    }

    public int getParagraphEnd(int i) {
        Preconditions.checkArgumentInRange(i, 0, getParagraphCount(), "paraIndex");
        return Build.VERSION.SDK_INT >= 29 ? this.mWrapped.getParagraphEnd(i) : this.mParagraphEnds[i];
    }

    public int getParagraphStart(int i) {
        Preconditions.checkArgumentInRange(i, 0, getParagraphCount(), "paraIndex");
        if (Build.VERSION.SDK_INT >= 29) {
            return this.mWrapped.getParagraphStart(i);
        }
        if (i != 0) {
            return this.mParagraphEnds[i - 1];
        }
        return 0;
    }

    public Params getParams() {
        return this.mParams;
    }

    public PrecomputedTextCompat(CharSequence charSequence, Params params, int[] iArr) {
        this.mText = new SpannableString(charSequence);
        this.mParams = params;
        this.mParagraphEnds = iArr;
        this.mWrapped = null;
    }
}
