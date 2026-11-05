package com.oculus.panelapp.anytimeui.tooltip;

import android.annotation.SuppressLint;
import android.content.Context;
import android.content.res.Resources;
import android.graphics.PorterDuff;
import android.text.StaticLayout;
import android.text.TextUtils;
import android.util.AttributeSet;
import android.util.Log;
import android.util.TypedValue;
import android.view.View;
import android.widget.ImageView;
import android.widget.LinearLayout;
import android.widget.TextView;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.ocui.R;
import com.oculus.panelapp.anytimeui.AnytimeUIAndroidPanelApp;
import com.oculus.vrshell.panels.systemtooltip.TooltipDefinition;
import com.oculus.vrshell.panels.systemtooltip.TooltipPosition;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public class TooltipView extends LinearLayout {
    private static final String TAG = LoggingUtil.tag(TooltipView.class);
    private ImageView mCaretDown;
    private ImageView mCaretLeft;
    private ImageView mCaretRight;
    private ImageView mCaretUp;
    private AnytimeUIAndroidPanelApp mPanelApp;
    private TextView mSubtextView;
    private TextView mTextView;
    private View mTooltipBody;

    public TooltipView(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        Log.i(TAG, "TooltipView created");
    }

    public void initialize(AnytimeUIAndroidPanelApp anytimeUIAndroidPanelApp) {
        Log.i(TAG, "Initializing TooltipView");
        this.mPanelApp = anytimeUIAndroidPanelApp;
        this.mTextView = (TextView) findViewById(R.id.tooltip_text);
        this.mSubtextView = (TextView) findViewById(com.oculus.panelapp.anytimeui.R.id.tooltip_subtext);
        this.mCaretLeft = (ImageView) findViewById(R.id.tooltip_caret_left);
        this.mCaretRight = (ImageView) findViewById(R.id.tooltip_caret_right);
        this.mCaretUp = (ImageView) findViewById(R.id.tooltip_caret_up);
        this.mCaretDown = (ImageView) findViewById(R.id.tooltip_caret_down);
        this.mTooltipBody = findViewById(R.id.tooltip_body);
    }

    public void configureTooltip(String str) {
        Log.i(TAG, "Configuring TooltipView - " + str);
        String string = "";
        TooltipPosition tooltipPosition = TooltipPosition.Top;
        String strOptString = null;
        try {
            JSONObject jSONObject = new JSONObject(str);
            string = jSONObject.getString("text");
            tooltipPosition = TooltipPosition.getTooltipPosition(jSONObject.getString(TooltipDefinition.TOOLTIP_POSITION_KEY));
            strOptString = jSONObject.optString("subtext", null);
        } catch (JSONException unused) {
            Log.w(TAG, "Unable to parse tooltip configuration json - " + str);
        }
        boolean z = tooltipPosition == TooltipPosition.Top;
        boolean z2 = tooltipPosition == TooltipPosition.Bottom;
        boolean z3 = tooltipPosition == TooltipPosition.Left;
        boolean z4 = tooltipPosition == TooltipPosition.Right;
        this.mCaretDown.setVisibility(z ? 0 : 8);
        this.mCaretUp.setVisibility(z2 ? 0 : 8);
        this.mCaretLeft.setVisibility(z4 ? 0 : 8);
        this.mCaretRight.setVisibility(z3 ? 0 : 8);
        if (z3 || z4) {
            setOrientation(0);
        } else if (z || z2) {
            setOrientation(1);
        }
        if (TextUtils.isEmpty(strOptString)) {
            this.mSubtextView.setVisibility(8);
        } else {
            this.mSubtextView.setText(strOptString);
            TextView textView = this.mSubtextView;
            textView.setWidth(getTooltipTextViewWidth(strOptString, textView));
        }
        this.mTextView.setText(string);
        TextView textView2 = this.mTextView;
        textView2.setWidth(getTooltipTextViewWidth(string, textView2));
        TypedValue typedValue = new TypedValue();
        getContext().getTheme().resolveAttribute(R.attr.ocTooltipBackground, typedValue, true);
        int i = typedValue.data;
        this.mTooltipBody.getBackground().mutate().setColorFilter(i, PorterDuff.Mode.MULTIPLY);
        this.mCaretDown.getDrawable().mutate().setColorFilter(i, PorterDuff.Mode.MULTIPLY);
        this.mCaretUp.getDrawable().mutate().setColorFilter(i, PorterDuff.Mode.MULTIPLY);
        this.mCaretLeft.getDrawable().mutate().setColorFilter(i, PorterDuff.Mode.MULTIPLY);
        this.mCaretRight.getDrawable().mutate().setColorFilter(i, PorterDuff.Mode.MULTIPLY);
    }

    private int getTooltipTextViewWidth(String str, TextView textView) throws Resources.NotFoundException {
        StaticLayout tooltipTextStaticLayout = getTooltipTextStaticLayout(str, textView);
        int lineCount = tooltipTextStaticLayout.getLineCount();
        float f = 0.0f;
        for (int i = 0; i < lineCount; i++) {
            float lineWidth = tooltipTextStaticLayout.getLineWidth(i);
            if (lineWidth > f) {
                f = lineWidth;
            }
        }
        return (int) Math.ceil(f);
    }

    @SuppressLint({"WrongConstant"})
    private StaticLayout getTooltipTextStaticLayout(String str, TextView textView) throws Resources.NotFoundException {
        return StaticLayout.Builder.obtain(str, 0, str.length(), textView.getPaint(), getResources().getDimensionPixelSize(com.oculus.panelapp.anytimeui.R.dimen.tooltip_text_max_width)).setBreakStrategy(2).build();
    }
}
