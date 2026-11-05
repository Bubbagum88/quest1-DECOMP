package com.oculus.panelapp.caption;

import android.content.Context;
import android.graphics.Canvas;
import android.graphics.Color;
import android.graphics.Paint;
import android.graphics.Rect;
import android.os.Handler;
import android.os.Looper;
import android.text.SpannableString;
import android.text.TextUtils;
import android.text.style.ForegroundColorSpan;
import android.text.style.LineBackgroundSpan;
import android.text.style.RelativeSizeSpan;
import android.util.AttributeSet;
import android.view.LayoutInflater;
import android.view.View;
import android.widget.TextView;
import androidx.annotation.Nullable;
import com.facebook.common.i18n.StringLengthHelper;
import com.facebook.infer.annotation.Assertions;
import com.facebook.infer.annotation.Initializer;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.tablet.view.BaseView;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class CaptionPanelView extends BaseView {
    private CaptionConfig mCaptionConfig;
    private final Handler mCaptionHandler;
    private TextView mCaptionText;
    private final Runnable mHideCaption;
    private View mViewContainer;

    @Override // com.oculus.tablet.view.BaseView
    public void destroy() {
    }

    public CaptionPanelView(Context context) {
        this(context, null);
    }

    public CaptionPanelView(Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mCaptionHandler = new Handler(Looper.getMainLooper());
        this.mHideCaption = new Runnable() { // from class: com.oculus.panelapp.caption.CaptionPanelView.1
            @Override // java.lang.Runnable
            public void run() {
                CaptionPanelView.this.mViewContainer.setVisibility(8);
            }
        };
    }

    @Initializer
    public void initialize(CaptionConfig captionConfig) {
        this.mCaptionConfig = captionConfig;
        LayoutInflater.from(getContext()).inflate(R.layout.caption_panel_view, this);
        this.mViewContainer = (View) Assertions.assertNotNull(findViewById(R.id.caption_view), "Can't find caption view container");
        this.mCaptionText = (TextView) Assertions.assertNotNull((TextView) findViewById(R.id.caption_text_content), "Can't find caption text");
    }

    @Override // com.oculus.tablet.view.BaseView
    public void onShow(String str) {
        String strTrim = str.trim();
        if (TextUtils.isEmpty(strTrim)) {
            this.mViewContainer.setVisibility(8);
            return;
        }
        this.mViewContainer.setVisibility(0);
        this.mCaptionText.setShadowLayer(12, 0.0f, 0.0f, 0);
        this.mCaptionText.setPadding(12, 0, 12, 0);
        this.mCaptionText.setBackgroundColor(Color.parseColor(this.mCaptionConfig.getCaptionWindowColor()));
        SpannableString spannableString = new SpannableString(strTrim);
        int safeLength = StringLengthHelper.getSafeLength(strTrim);
        spannableString.setSpan(new RelativeSizeSpan((float) this.mCaptionConfig.getCaptionTextSize()), 0, safeLength, 33);
        spannableString.setSpan(new ForegroundColorSpan(Color.parseColor(this.mCaptionConfig.getCaptionTextColor())), 0, safeLength, 33);
        spannableString.setSpan(new PaddingBackgroundColorSpan(Color.parseColor(this.mCaptionConfig.getCaptionBGColor()), 12, (float) this.mCaptionConfig.getCaptionTextSize()), 0, safeLength, 33);
        this.mCaptionText.setText(spannableString);
        this.mCaptionHandler.removeCallbacks(this.mHideCaption);
        this.mCaptionHandler.postDelayed(this.mHideCaption, this.mCaptionConfig.getDuration());
    }

    @Override // com.oculus.tablet.view.BaseView
    public void onHide() {
        setVisibility(8);
    }

    public View getCaptionViewContainer() {
        return this.mViewContainer;
    }

    public void showStartMessage() {
        onShow(getResources().getString(R.string.caption_started_message));
    }

    public void showStopMessage() {
        onShow(getResources().getString(R.string.caption_stopped_message));
    }

    private static class PaddingBackgroundColorSpan implements LineBackgroundSpan {
        private final int mBackgroundColor;
        private final Rect mBgRect = new Rect();
        private final float mCaptionTextSize;
        private final int mPadding;

        public PaddingBackgroundColorSpan(int i, int i2, float f) {
            this.mBackgroundColor = i;
            this.mPadding = i2;
            this.mCaptionTextSize = f;
        }

        @Override // android.text.style.LineBackgroundSpan
        public void drawBackground(Canvas canvas, Paint paint, int i, int i2, int i3, int i4, int i5, CharSequence charSequence, int i6, int i7, int i8) {
            int iRound = Math.round(paint.measureText(charSequence, i6, i7) * this.mCaptionTextSize);
            int color = paint.getColor();
            Rect rect = this.mBgRect;
            int i9 = this.mPadding;
            int i10 = i - i9;
            int i11 = i9 / 2;
            if (i8 != 0) {
                i11 = -i11;
            }
            int i12 = i + iRound;
            int i13 = this.mPadding;
            rect.set(i10, i3 - i11, i12 + i13, i5 + (i13 / 2));
            paint.setColor(this.mBackgroundColor);
            canvas.drawRect(this.mBgRect, paint);
            paint.setColor(color);
        }
    }
}
