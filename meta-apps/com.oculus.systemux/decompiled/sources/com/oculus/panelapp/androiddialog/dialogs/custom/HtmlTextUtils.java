package com.oculus.panelapp.androiddialog.dialogs.custom;

import android.content.Context;
import android.text.Layout;
import android.text.Spannable;
import android.text.TextPaint;
import android.text.style.ClickableSpan;
import android.util.TypedValue;
import android.view.MotionEvent;
import android.view.View;
import android.widget.TextView;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.ocui.R;
import com.oculus.ocui.OCEventHandler;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class HtmlTextUtils {
    private HtmlTextUtils() {
    }

    static abstract class HoverableSpan extends ClickableSpan {
        private final Context mContext;
        private boolean mIsHovered;

        public HoverableSpan(Context context) {
            this.mContext = context;
        }

        public void setIsHovered(boolean z) {
            this.mIsHovered = z;
        }

        @VisibleForTesting
        int resolveThemeColor(int i) {
            TypedValue typedValue = new TypedValue();
            this.mContext.getTheme().resolveAttribute(i, typedValue, true);
            return typedValue.data;
        }

        @Override // android.text.style.ClickableSpan, android.text.style.CharacterStyle
        public void updateDrawState(TextPaint textPaint) {
            super.updateDrawState(textPaint);
            textPaint.setColor(resolveThemeColor(this.mIsHovered ? R.attr.ocPrimaryText : R.attr.ocLinkText));
            textPaint.setUnderlineText(false);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Nullable
    public static HoverableSpan getHoveredSpan(TextView textView, Spannable spannable, MotionEvent motionEvent) {
        int x = (((int) motionEvent.getX()) - textView.getTotalPaddingLeft()) + textView.getScrollX();
        int y = (((int) motionEvent.getY()) - textView.getTotalPaddingTop()) + textView.getScrollY();
        Layout layout = textView.getLayout();
        if (layout == null) {
            return null;
        }
        int offsetForHorizontal = layout.getOffsetForHorizontal(layout.getLineForVertical(y), x);
        HoverableSpan[] hoverableSpanArr = (HoverableSpan[]) spannable.getSpans(offsetForHorizontal, offsetForHorizontal, HoverableSpan.class);
        if (hoverableSpanArr.length > 0) {
            return hoverableSpanArr[0];
        }
        return null;
    }

    static class HoverableSpanHoverListener implements View.OnHoverListener {
        private final OCEventHandler mEventHandler;

        @Nullable
        private HoverableSpan mHoveredSpan = null;
        private final Spannable mSpannable;
        private final TextView mTextView;

        HoverableSpanHoverListener(TextView textView, Spannable spannable, OCEventHandler oCEventHandler) {
            this.mTextView = textView;
            this.mSpannable = spannable;
            this.mEventHandler = oCEventHandler;
        }

        private void removeHoverIfNeeded() {
            HoverableSpan hoverableSpan = this.mHoveredSpan;
            if (hoverableSpan != null) {
                hoverableSpan.setIsHovered(false);
                this.mHoveredSpan = null;
                this.mTextView.invalidate();
            }
        }

        @Override // android.view.View.OnHoverListener
        public boolean onHover(View view, MotionEvent motionEvent) {
            HoverableSpan hoverableSpan;
            if (motionEvent.getAction() != 10) {
                HoverableSpan hoveredSpan = HtmlTextUtils.getHoveredSpan(this.mTextView, this.mSpannable, motionEvent);
                if (hoveredSpan != null && hoveredSpan != (hoverableSpan = this.mHoveredSpan)) {
                    if (hoverableSpan != null) {
                        hoverableSpan.setIsHovered(false);
                    }
                    hoveredSpan.setIsHovered(true);
                    this.mEventHandler.onButtonEnter();
                    this.mHoveredSpan = hoveredSpan;
                    this.mTextView.invalidate();
                } else if (hoveredSpan == null && this.mHoveredSpan != null) {
                    removeHoverIfNeeded();
                }
            } else {
                removeHoverIfNeeded();
            }
            return true;
        }
    }
}
