package com.oculus.panelapp.assistant.caption;

import android.content.Context;
import android.content.res.Resources;
import android.graphics.Canvas;
import android.graphics.Color;
import android.graphics.Paint;
import android.graphics.Rect;
import android.os.Handler;
import android.text.SpannableString;
import android.text.method.ScrollingMovementMethod;
import android.text.style.ForegroundColorSpan;
import android.text.style.LineBackgroundSpan;
import android.text.style.RelativeSizeSpan;
import android.util.AttributeSet;
import android.util.Log;
import android.view.LayoutInflater;
import android.view.View;
import android.widget.FrameLayout;
import android.widget.TextView;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Assertions;
import com.facebook.infer.annotation.Initializer;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.panelapp.assistant.AssistantPanelApp;
import com.oculus.panelapp.assistant.R;
import com.oculus.panelapp.assistant.config.BroadcastConfig;
import com.oculus.panelapp.assistant.config.CaptionConfig;
import com.oculus.panelapp.assistant.dialogs.ISurface;
import com.oculus.panelapp.assistant.dialogs.components.BaseComponent;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class CaptionView extends FrameLayout implements ISurface {
    private final String TAG;
    private AssistantPanelApp mApp;
    private final Handler mCaptionHandler;
    private TextView mCaptionText;
    private final Runnable mHideCaption;
    private String mId;
    private View mViewContainer;

    public void destroy() {
    }

    @Override // com.oculus.panelapp.assistant.dialogs.ISurface
    public String getSurfaceType() {
        return "caption";
    }

    @Override // com.oculus.panelapp.assistant.dialogs.ISurface
    public long getVisibleDuration() {
        return 0L;
    }

    @Override // com.oculus.panelapp.assistant.dialogs.ISurface
    public void registerComponent(String str, BaseComponent baseComponent) {
    }

    @Override // com.oculus.panelapp.assistant.dialogs.ISurface
    public void updateComponent(String str, JSONObject jSONObject) {
    }

    @Override // com.oculus.panelapp.assistant.dialogs.ISurface
    public boolean updateSurface(JSONObject jSONObject) throws JSONException {
        return false;
    }

    public CaptionView(Context context) {
        super(context);
        this.TAG = CaptionView.class.getSimpleName();
        this.mId = "";
        this.mCaptionHandler = new Handler();
        this.mHideCaption = new Runnable() { // from class: com.oculus.panelapp.assistant.caption.CaptionView.1
            @Override // java.lang.Runnable
            public void run() {
                CaptionView.this.mCaptionText.setVisibility(8);
            }
        };
        init(context);
    }

    public CaptionView(Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
        this.TAG = CaptionView.class.getSimpleName();
        this.mId = "";
        this.mCaptionHandler = new Handler();
        this.mHideCaption = new Runnable() { // from class: com.oculus.panelapp.assistant.caption.CaptionView.1
            @Override // java.lang.Runnable
            public void run() {
                CaptionView.this.mCaptionText.setVisibility(8);
            }
        };
        init(context);
    }

    public CaptionView(Context context, @Nullable AttributeSet attributeSet, int i) {
        super(context, attributeSet, i);
        this.TAG = CaptionView.class.getSimpleName();
        this.mId = "";
        this.mCaptionHandler = new Handler();
        this.mHideCaption = new Runnable() { // from class: com.oculus.panelapp.assistant.caption.CaptionView.1
            @Override // java.lang.Runnable
            public void run() {
                CaptionView.this.mCaptionText.setVisibility(8);
            }
        };
        init(context);
    }

    public CaptionView(Context context, @Nullable AttributeSet attributeSet, int i, int i2) {
        super(context, attributeSet, i, i2);
        this.TAG = CaptionView.class.getSimpleName();
        this.mId = "";
        this.mCaptionHandler = new Handler();
        this.mHideCaption = new Runnable() { // from class: com.oculus.panelapp.assistant.caption.CaptionView.1
            @Override // java.lang.Runnable
            public void run() {
                CaptionView.this.mCaptionText.setVisibility(8);
            }
        };
        init(context);
    }

    @Initializer
    public void initialize(AssistantPanelApp assistantPanelApp) {
        this.mApp = assistantPanelApp;
    }

    @Override // com.oculus.panelapp.assistant.dialogs.ISurface
    public String getSurfaceId() {
        return this.mId;
    }

    @Override // com.oculus.panelapp.assistant.dialogs.ISurface
    public AssistantPanelApp getApp() {
        return this.mApp;
    }

    @Override // com.oculus.panelapp.assistant.dialogs.ISurface
    public BroadcastConfig getBroadcastConfig() {
        return new BroadcastConfig();
    }

    @Initializer
    private void init(Context context) {
        Log.d(this.TAG, "init caption view");
        LayoutInflater.from(context).inflate(R.layout.caption_view_content, this);
        this.mViewContainer = (View) Assertions.assertNotNull(findViewById(R.id.caption_view_container), "Can't find caption container");
        this.mCaptionText = (TextView) Assertions.assertNotNull((TextView) findViewById(R.id.caption_text_content), "Can't find caption text");
        this.mCaptionText.setMovementMethod(new ScrollingMovementMethod());
        this.mCaptionText.setVisibility(4);
        this.mViewContainer.setScaleX(1.0f);
        this.mViewContainer.setScaleY(1.0f);
        this.mViewContainer.offsetTopAndBottom(550);
    }

    private void enqueueShowCaption(CaptionConfig captionConfig) {
        Resources resources = this.mViewContainer.getResources();
        View view = (View) this.mViewContainer.getParent();
        if (view != null) {
            view.setMinimumHeight(resources.getDimensionPixelSize(R.dimen.caption_min_height));
            view.setMinimumWidth(resources.getDimensionPixelSize(R.dimen.caption_min_width));
        }
        this.mCaptionText.setVisibility(0);
        this.mCaptionText.setShadowLayer(12, 0.0f, 0.0f, 0);
        this.mCaptionText.setPadding(12, 0, 12, 0);
        this.mCaptionText.setBackgroundColor(Color.parseColor(captionConfig.getCaptionWindowColor()));
        SpannableString spannableString = new SpannableString(captionConfig.getCaption());
        spannableString.setSpan(new RelativeSizeSpan((float) captionConfig.getCaptionTextSize()), 0, captionConfig.getCaption().length(), 33);
        spannableString.setSpan(new ForegroundColorSpan(Color.parseColor(captionConfig.getCaptionTextColor())), 0, captionConfig.getCaption().length(), 33);
        spannableString.setSpan(new PaddingBackgroundColorSpan(Color.parseColor(captionConfig.getCaptionBGColor()), 12, (float) captionConfig.getCaptionTextSize()), 0, captionConfig.getCaption().length(), 33);
        this.mCaptionText.setText(spannableString);
    }

    private void enqueueHideCaption(long j) {
        this.mCaptionHandler.removeCallbacks(this.mHideCaption);
        this.mCaptionHandler.postDelayed(this.mHideCaption, j);
    }

    public void showCaptionLayer(JSONObject jSONObject) throws JSONException {
        CaptionConfig captionConfigCreate = CaptionConfig.create(jSONObject);
        this.mId = captionConfigCreate.getId();
        this.mApp.setCaptionLayerHitTesting(captionConfigCreate.isHitTestable());
        enqueueShowCaption(captionConfigCreate);
        enqueueHideCaption(captionConfigCreate.getDuration());
    }

    public void hide() {
        enqueueHideCaption(0L);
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
