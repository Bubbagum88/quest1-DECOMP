package com.oculus.ocui;

import android.content.Context;
import android.content.res.TypedArray;
import android.net.Uri;
import android.text.SpannableStringBuilder;
import android.text.Spanned;
import android.text.TextPaint;
import android.text.TextUtils;
import android.text.method.LinkMovementMethod;
import android.text.style.ClickableSpan;
import android.text.style.ForegroundColorSpan;
import android.text.style.StyleSpan;
import android.util.AttributeSet;
import android.util.Log;
import android.util.TypedValue;
import android.view.MotionEvent;
import android.view.View;
import androidx.annotation.Nullable;
import com.facebook.annotations.OkToExtend;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.ocui.R;
import java.util.Locale;

@OkToExtend
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class OCLink extends OCTextView {
    private static final String LINK_TAG_END = "</b>";
    private static final String LINK_TAG_START = "<b>";
    private static final String TAG = "OCLink";

    @Nullable
    private OCEventHandler mEventHandler;

    @Nullable
    private OCLinkHandler mLinkHandler;

    @Nullable
    private View.OnClickListener mOnClickListener;

    public interface OCLinkHandler {
        void open(String str, String str2);
    }

    public OCLink(Context context) {
        super(context, null);
        init(context, null, 0, 0);
    }

    public OCLink(Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
        init(context, attributeSet, 0, 0);
    }

    public OCLink(Context context, @Nullable AttributeSet attributeSet, int i) {
        super(context, attributeSet, i);
        init(context, attributeSet, i, 0);
    }

    private void init(Context context, @Nullable AttributeSet attributeSet, int i, int i2) {
        TypedArray typedArrayObtainStyledAttributes = context.obtainStyledAttributes(attributeSet, R.styleable.OCLink, i, i2);
        String string = typedArrayObtainStyledAttributes.getString(R.styleable.OCLink_uri);
        if (string == null) {
            string = "";
        }
        initializeLink(string);
        typedArrayObtainStyledAttributes.recycle();
    }

    private void initializeLink(final String str) {
        final CharSequence text = getText();
        if (!TextUtils.isEmpty(str) && !TextUtils.isEmpty(text.toString())) {
            setMovementMethod(LinkMovementMethod.getInstance());
            setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.ocui.-$$Lambda$OCLink$kOcauUiBrawN5P4SVr93f7DmcZM
                @Override // android.view.View.OnHoverListener
                public final boolean onHover(View view, MotionEvent motionEvent) {
                    return this.f$0.lambda$initializeLink$0$OCLink(text, str, view, motionEvent);
                }
            });
            setText(embedLink(text, str, false));
            setHighlightColor(0);
            return;
        }
        setOnHoverListener(null);
    }

    public /* synthetic */ boolean lambda$initializeLink$0$OCLink(CharSequence charSequence, String str, View view, MotionEvent motionEvent) {
        int actionMasked = motionEvent.getActionMasked();
        if (actionMasked == 9) {
            OCEventHandler oCEventHandler = this.mEventHandler;
            if (oCEventHandler != null) {
                oCEventHandler.onButtonEnter();
            }
            setText(embedLink(charSequence, str, true));
        } else if (actionMasked == 10) {
            setText(embedLink(charSequence, str, false));
        }
        return true;
    }

    private SpannableStringBuilder embedLink(CharSequence charSequence, final String str, boolean z) {
        int spanEnd;
        try {
            String string = charSequence.toString();
            int spanStart = -1;
            if (string.contains(LINK_TAG_START) && string.contains(LINK_TAG_END)) {
                spanStart = string.indexOf(LINK_TAG_START);
                String strReplace = string.replace(LINK_TAG_START, "");
                spanEnd = strReplace.indexOf(LINK_TAG_END);
                string = strReplace.replace(LINK_TAG_END, "");
            } else if (charSequence instanceof Spanned) {
                Spanned spanned = (Spanned) charSequence;
                spanEnd = -1;
                for (StyleSpan styleSpan : (StyleSpan[]) spanned.getSpans(0, charSequence.length(), StyleSpan.class)) {
                    if (styleSpan.getStyle() == 1) {
                        spanStart = spanned.getSpanStart(styleSpan);
                        spanEnd = spanned.getSpanEnd(styleSpan);
                    }
                }
            } else {
                spanEnd = -1;
            }
            SpannableStringBuilder spannableStringBuilder = new SpannableStringBuilder(string);
            spannableStringBuilder.setSpan(new StyleSpan(1), spanStart, spanEnd, 33);
            TypedValue typedValue = new TypedValue();
            getContext().getTheme().resolveAttribute(z ? R.attr.ocPrimaryText : R.attr.ocLinkText, typedValue, true);
            spannableStringBuilder.setSpan(new ForegroundColorSpan(typedValue.data), spanStart, spanEnd, 33);
            spannableStringBuilder.setSpan(new ClickableSpan() { // from class: com.oculus.ocui.OCLink.1
                @Override // android.text.style.ClickableSpan
                public void onClick(View view) {
                    if (OCLink.this.mEventHandler != null) {
                        OCLink.this.mEventHandler.onButtonClick();
                    }
                    if (OCLink.this.mLinkHandler != null) {
                        OCLink.this.mLinkHandler.open("systemux://browser", String.format(Locale.ROOT, "ovrweb://webtask?uri=%s", Uri.encode(str)));
                    }
                    if (OCLink.this.mOnClickListener != null) {
                        OCLink.this.mOnClickListener.onClick(view);
                    }
                }

                @Override // android.text.style.ClickableSpan, android.text.style.CharacterStyle
                public void updateDrawState(TextPaint textPaint) {
                    textPaint.setUnderlineText(false);
                }
            }, spanStart, spanEnd, 33);
            return spannableStringBuilder;
        } catch (IndexOutOfBoundsException e) {
            Log.e(TAG, "Cannot embed link. Are you missing bold tags?", e);
            return new SpannableStringBuilder(charSequence);
        }
    }

    public void setEventHandler(OCEventHandler oCEventHandler) {
        this.mEventHandler = oCEventHandler;
    }

    public void setLinkHandler(OCLinkHandler oCLinkHandler) {
        this.mLinkHandler = oCLinkHandler;
    }

    @Override // android.view.View
    public void setOnClickListener(@Nullable View.OnClickListener onClickListener) {
        this.mOnClickListener = onClickListener;
    }

    public void setUri(String str) {
        initializeLink(str);
    }
}
