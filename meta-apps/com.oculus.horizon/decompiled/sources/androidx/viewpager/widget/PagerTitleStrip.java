package androidx.viewpager.widget;

import android.R;
import android.content.Context;
import android.graphics.drawable.Drawable;
import android.text.method.SingleLineTransformationMethod;
import android.view.View;
import android.view.ViewGroup;
import android.view.ViewParent;
import android.widget.TextView;
import androidx.annotation.ColorInt;
import androidx.annotation.FloatRange;
import androidx.annotation.NonNull;
import androidx.viewpager.widget.ViewPager;
import com.oculus.horizon.service_media.OVRMediaServiceManager;
import com.oculus.qplclient.Utils;
import java.lang.ref.WeakReference;
import java.util.Locale;
import kotlin.AnonymousClass000;
import kotlin.C07670ox;
import kotlin.C0HE;

@ViewPager.DecorView
/* loaded from: classes.dex */
public class PagerTitleStrip extends ViewGroup {
    public static final float SIDE_ALPHA = 0.6f;
    public static final int TEXT_SPACING = 16;
    public TextView mCurrText;
    public int mGravity;
    public int mLastKnownCurrentPage;
    public float mLastKnownPositionOffset;
    public TextView mNextText;
    public int mNonPrimaryAlpha;
    public final C07670ox mPageListener;
    public ViewPager mPager;
    public TextView mPrevText;
    public int mScaledTextSpacing;
    public int mTextColor;
    public boolean mUpdatingPositions;
    public boolean mUpdatingText;
    public WeakReference<C0HE> mWatchingAdapter;
    public static final int[] ATTRS = {R.attr.textAppearance, R.attr.textSize, R.attr.textColor, R.attr.gravity};
    public static final int[] TEXT_ATTRS = {R.attr.textAllCaps};

    public PagerTitleStrip(@NonNull Context context) {
        this(context, null);
    }

    public void updateText(int i, C0HE c0he) {
        if (c0he != null) {
            throw AnonymousClass000.A0K("getCount");
        }
        this.mUpdatingText = true;
        this.mPrevText.setText((CharSequence) null);
        this.mCurrText.setText((CharSequence) null);
        this.mNextText.setText((CharSequence) null);
        int iMakeMeasureSpec = View.MeasureSpec.makeMeasureSpec(Math.max(0, (int) (((getWidth() - getPaddingLeft()) - getPaddingRight()) * 0.8f)), Integer.MIN_VALUE);
        int iMakeMeasureSpec2 = View.MeasureSpec.makeMeasureSpec(Math.max(0, (getHeight() - getPaddingTop()) - getPaddingBottom()), Integer.MIN_VALUE);
        this.mPrevText.measure(iMakeMeasureSpec, iMakeMeasureSpec2);
        this.mCurrText.measure(iMakeMeasureSpec, iMakeMeasureSpec2);
        this.mNextText.measure(iMakeMeasureSpec, iMakeMeasureSpec2);
        this.mLastKnownCurrentPage = i;
        if (!this.mUpdatingPositions) {
            updateTextPositions(i, this.mLastKnownPositionOffset, false);
        }
        this.mUpdatingText = false;
    }

    @Override // android.view.ViewGroup, android.view.View
    public void onLayout(boolean z, int i, int i2, int i3, int i4) {
        if (this.mPager != null) {
            float f = this.mLastKnownPositionOffset;
            if (f < Utils.MEMORY_PRESSURE_0) {
                f = Utils.MEMORY_PRESSURE_0;
            }
            updateTextPositions(this.mLastKnownCurrentPage, f, true);
        }
    }

    @Override // android.view.View, android.view.ViewParent
    public void requestLayout() {
        if (this.mUpdatingText) {
            return;
        }
        super.requestLayout();
    }

    public void setGravity(int i) {
        this.mGravity = i;
        requestLayout();
    }

    public void setNonPrimaryAlpha(@FloatRange(from = OVRMediaServiceManager.SCREENSHOT_SHORTCUT_DELAY, to = 1.0d) float f) {
        int i = ((int) (f * 255.0f)) & 255;
        this.mNonPrimaryAlpha = i;
        int i2 = (i << 24) | (this.mTextColor & 16777215);
        this.mPrevText.setTextColor(i2);
        this.mNextText.setTextColor(i2);
    }

    public void setTextColor(@ColorInt int i) {
        this.mTextColor = i;
        this.mCurrText.setTextColor(i);
        int i2 = (this.mNonPrimaryAlpha << 24) | (this.mTextColor & 16777215);
        this.mPrevText.setTextColor(i2);
        this.mNextText.setTextColor(i2);
    }

    public void setTextSize(int i, float f) {
        this.mPrevText.setTextSize(i, f);
        this.mCurrText.setTextSize(i, f);
        this.mNextText.setTextSize(i, f);
    }

    public void setTextSpacing(int i) {
        this.mScaledTextSpacing = i;
        requestLayout();
    }

    public void updateAdapter(C0HE c0he, C0HE c0he2) {
        String str;
        if (c0he != null) {
            str = "unregisterDataSetObserver";
        } else {
            if (c0he2 == null) {
                ViewPager viewPager = this.mPager;
                if (viewPager != null) {
                    this.mLastKnownCurrentPage = -1;
                    this.mLastKnownPositionOffset = -1.0f;
                    updateText(viewPager.mCurItem, c0he2);
                    requestLayout();
                    return;
                }
                return;
            }
            str = "registerDataSetObserver";
        }
        throw AnonymousClass000.A0K(str);
    }

    public void updateTextPositions(int i, float f, boolean z) {
        int i2;
        int i3;
        int i4;
        int i5;
        if (i != this.mLastKnownCurrentPage) {
            updateText(i, null);
        } else if (!z && f == this.mLastKnownPositionOffset) {
            return;
        }
        this.mUpdatingPositions = true;
        int measuredWidth = this.mPrevText.getMeasuredWidth();
        int measuredWidth2 = this.mCurrText.getMeasuredWidth();
        int measuredWidth3 = this.mNextText.getMeasuredWidth();
        int i6 = measuredWidth2 >> 1;
        int width = getWidth();
        int height = getHeight();
        int paddingLeft = getPaddingLeft();
        int paddingRight = getPaddingRight();
        int paddingTop = getPaddingTop();
        int paddingBottom = getPaddingBottom();
        int i7 = paddingRight + i6;
        int i8 = (width - (paddingLeft + i6)) - i7;
        float f2 = 0.5f + f;
        if (f2 > 1.0f) {
            f2 -= 1.0f;
        }
        int i9 = ((width - i7) - ((int) (i8 * f2))) - i6;
        int i10 = measuredWidth2 + i9;
        int baseline = this.mPrevText.getBaseline();
        int baseline2 = this.mCurrText.getBaseline();
        int baseline3 = this.mNextText.getBaseline();
        int iMax = Math.max(Math.max(baseline, baseline2), baseline3);
        int i11 = iMax - baseline;
        int i12 = iMax - baseline2;
        int i13 = iMax - baseline3;
        int iMax2 = Math.max(Math.max(this.mPrevText.getMeasuredHeight() + i11, this.mCurrText.getMeasuredHeight() + i12), this.mNextText.getMeasuredHeight() + i13);
        int i14 = this.mGravity & 112;
        if (i14 == 16) {
            i2 = (((height - paddingTop) - paddingBottom) - iMax2) >> 1;
        } else {
            if (i14 != 80) {
                i3 = i11 + paddingTop;
                i4 = i12 + paddingTop;
                i5 = paddingTop + i13;
                TextView textView = this.mCurrText;
                textView.layout(i9, i4, i10, textView.getMeasuredHeight() + i4);
                int iMin = Math.min(paddingLeft, (i9 - this.mScaledTextSpacing) - measuredWidth);
                TextView textView2 = this.mPrevText;
                textView2.layout(iMin, i3, measuredWidth + iMin, textView2.getMeasuredHeight() + i3);
                int iMax3 = Math.max((width - paddingRight) - measuredWidth3, i10 + this.mScaledTextSpacing);
                TextView textView3 = this.mNextText;
                textView3.layout(iMax3, i5, iMax3 + measuredWidth3, textView3.getMeasuredHeight() + i5);
                this.mLastKnownPositionOffset = f;
                this.mUpdatingPositions = false;
            }
            i2 = (height - paddingBottom) - iMax2;
        }
        i3 = i11 + i2;
        i4 = i12 + i2;
        i5 = i2 + i13;
        TextView textView4 = this.mCurrText;
        textView4.layout(i9, i4, i10, textView4.getMeasuredHeight() + i4);
        int iMin2 = Math.min(paddingLeft, (i9 - this.mScaledTextSpacing) - measuredWidth);
        TextView textView22 = this.mPrevText;
        textView22.layout(iMin2, i3, measuredWidth + iMin2, textView22.getMeasuredHeight() + i3);
        int iMax32 = Math.max((width - paddingRight) - measuredWidth3, i10 + this.mScaledTextSpacing);
        TextView textView32 = this.mNextText;
        textView32.layout(iMax32, i5, iMax32 + measuredWidth3, textView32.getMeasuredHeight() + i5);
        this.mLastKnownPositionOffset = f;
        this.mUpdatingPositions = false;
    }

    public static void setSingleLineAllCaps(TextView textView) {
        final Context context = textView.getContext();
        textView.setTransformationMethod(new SingleLineTransformationMethod(context) { // from class: X.0HH
            public Locale A00;

            {
                this.A00 = context.getResources().getConfiguration().locale;
            }

            @Override // android.text.method.ReplacementTransformationMethod, android.text.method.TransformationMethod
            public final CharSequence getTransformation(CharSequence charSequence, View view) {
                CharSequence transformation = super.getTransformation(charSequence, view);
                if (transformation != null) {
                    return transformation.toString().toUpperCase(this.A00);
                }
                return null;
            }
        });
    }

    public int getMinHeight() {
        Drawable background = getBackground();
        if (background != null) {
            return background.getIntrinsicHeight();
        }
        return 0;
    }

    @Override // android.view.ViewGroup, android.view.View
    public void onAttachedToWindow() {
        super.onAttachedToWindow();
        ViewParent parent = getParent();
        if (!(parent instanceof ViewPager)) {
            throw AnonymousClass000.A0J("PagerTitleStrip must be a direct child of a ViewPager.");
        }
        ViewPager viewPager = (ViewPager) parent;
        C07670ox c07670ox = this.mPageListener;
        viewPager.mInternalPageChangeListener = c07670ox;
        viewPager.addOnAdapterChangeListener(c07670ox);
        this.mPager = viewPager;
        WeakReference<C0HE> weakReference = this.mWatchingAdapter;
        if (weakReference != null) {
            weakReference.get();
        }
        updateAdapter(null, null);
    }

    @Override // android.view.ViewGroup, android.view.View
    public void onDetachedFromWindow() {
        super.onDetachedFromWindow();
        if (this.mPager != null) {
            updateAdapter(null, null);
            ViewPager viewPager = this.mPager;
            viewPager.mInternalPageChangeListener = null;
            viewPager.removeOnAdapterChangeListener(this.mPageListener);
            this.mPager = null;
        }
    }

    @Override // android.view.View
    public void onMeasure(int i, int i2) {
        int iMax;
        if (View.MeasureSpec.getMode(i) != 1073741824) {
            throw AnonymousClass000.A0J("Must measure with an exact width");
        }
        int paddingTop = getPaddingTop() + getPaddingBottom();
        int childMeasureSpec = getChildMeasureSpec(i2, paddingTop, -2);
        int size = View.MeasureSpec.getSize(i);
        int childMeasureSpec2 = getChildMeasureSpec(i, (int) (size * 0.2f), -2);
        this.mPrevText.measure(childMeasureSpec2, childMeasureSpec);
        this.mCurrText.measure(childMeasureSpec2, childMeasureSpec);
        this.mNextText.measure(childMeasureSpec2, childMeasureSpec);
        if (View.MeasureSpec.getMode(i2) == 1073741824) {
            iMax = View.MeasureSpec.getSize(i2);
        } else {
            iMax = Math.max(getMinHeight(), this.mCurrText.getMeasuredHeight() + paddingTop);
        }
        setMeasuredDimension(size, View.resolveSizeAndState(iMax, i2, this.mCurrText.getMeasuredState() << 16));
    }

    public int getTextSpacing() {
        return this.mScaledTextSpacing;
    }

    /* JADX WARN: Removed duplicated region for block: B:21:0x00de  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public PagerTitleStrip(@androidx.annotation.NonNull android.content.Context r12, @androidx.annotation.Nullable android.util.AttributeSet r13) throws android.content.res.Resources.NotFoundException {
        /*
            r11 = this;
            r4 = r11
            r5 = r12
            r7 = r13
            r11.<init>(r12, r13)
            r0 = -1
            r11.mLastKnownCurrentPage = r0
            r0 = -1082130432(0xffffffffbf800000, float:-1.0)
            r11.mLastKnownPositionOffset = r0
            X.0ox r0 = new X.0ox
            r0.<init>(r11)
            r11.mPageListener = r0
            android.widget.TextView r0 = new android.widget.TextView
            r0.<init>(r12)
            r11.mPrevText = r0
            r11.addView(r0)
            android.widget.TextView r0 = new android.widget.TextView
            r0.<init>(r12)
            r11.mCurrText = r0
            r11.addView(r0)
            android.widget.TextView r0 = new android.widget.TextView
            r0.<init>(r12)
            r11.mNextText = r0
            r11.addView(r0)
            int[] r6 = androidx.viewpager.widget.PagerTitleStrip.ATTRS
            android.content.res.TypedArray r8 = r12.obtainStyledAttributes(r13, r6)
            int r1 = android.os.Build.VERSION.SDK_INT
            r0 = 29
            if (r1 < r0) goto L43
            r9 = 0
            r10 = r9
            r4.saveAttributeDataForStyleable(r5, r6, r7, r8, r9, r10)
        L43:
            r2 = 0
            int r3 = r8.getResourceId(r2, r2)
            if (r3 == 0) goto L59
            android.widget.TextView r0 = r11.mPrevText
            r0.setTextAppearance(r3)
            android.widget.TextView r0 = r11.mCurrText
            r0.setTextAppearance(r3)
            android.widget.TextView r0 = r11.mNextText
            r0.setTextAppearance(r3)
        L59:
            r0 = 1
            int r0 = r8.getDimensionPixelSize(r0, r2)
            if (r0 == 0) goto L64
            float r0 = (float) r0
            r11.setTextSize(r2, r0)
        L64:
            r1 = 2
            boolean r0 = r8.hasValue(r1)
            if (r0 == 0) goto L7e
            int r1 = r8.getColor(r1, r2)
            android.widget.TextView r0 = r11.mPrevText
            r0.setTextColor(r1)
            android.widget.TextView r0 = r11.mCurrText
            r0.setTextColor(r1)
            android.widget.TextView r0 = r11.mNextText
            r0.setTextColor(r1)
        L7e:
            r1 = 3
            r0 = 80
            int r0 = r8.getInteger(r1, r0)
            r11.mGravity = r0
            r8.recycle()
            android.widget.TextView r0 = r11.mCurrText
            android.content.res.ColorStateList r0 = r0.getTextColors()
            int r0 = r0.getDefaultColor()
            r11.mTextColor = r0
            r0 = 1058642330(0x3f19999a, float:0.6)
            r11.setNonPrimaryAlpha(r0)
            android.widget.TextView r0 = r11.mPrevText
            android.text.TextUtils$TruncateAt r1 = android.text.TextUtils.TruncateAt.END
            r0.setEllipsize(r1)
            android.widget.TextView r0 = r11.mCurrText
            r0.setEllipsize(r1)
            android.widget.TextView r0 = r11.mNextText
            r0.setEllipsize(r1)
            if (r3 == 0) goto Lde
            int[] r0 = androidx.viewpager.widget.PagerTitleStrip.TEXT_ATTRS
            android.content.res.TypedArray r1 = r12.obtainStyledAttributes(r3, r0)
            boolean r0 = r1.getBoolean(r2, r2)
            r1.recycle()
            if (r0 == 0) goto Lde
            android.widget.TextView r0 = r11.mPrevText
            setSingleLineAllCaps(r0)
            android.widget.TextView r0 = r11.mCurrText
            setSingleLineAllCaps(r0)
            android.widget.TextView r0 = r11.mNextText
            setSingleLineAllCaps(r0)
        Lcd:
            android.content.res.Resources r0 = r12.getResources()
            android.util.DisplayMetrics r0 = r0.getDisplayMetrics()
            float r1 = r0.density
            r0 = 1098907648(0x41800000, float:16.0)
            float r1 = r1 * r0
            int r0 = (int) r1
            r11.mScaledTextSpacing = r0
            return
        Lde:
            android.widget.TextView r0 = r11.mPrevText
            r0.setSingleLine()
            android.widget.TextView r0 = r11.mCurrText
            r0.setSingleLine()
            android.widget.TextView r0 = r11.mNextText
            r0.setSingleLine()
            goto Lcd
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.viewpager.widget.PagerTitleStrip.<init>(android.content.Context, android.util.AttributeSet):void");
    }
}
