package com.oculus.ocui;

import android.content.Context;
import android.content.res.Resources;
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
import com.oculus.accountcenter.launcher.AccountsCenterFirstTimeLauncher;
import com.oculus.socialplatform.R;
import java.util.Locale;
import kotlin.C1Ge;

@OkToExtend
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class OCLink extends OCTextView {
    public static final String LINK_TAG_END = "</b>";
    public static final String LINK_TAG_START = "<b>";
    public static final String TAG = "OCLink";

    @Nullable
    public OCEventHandler mEventHandler;

    @Nullable
    public OCLinkHandler mLinkHandler;

    @Nullable
    public View.OnClickListener mOnClickListener;

    public interface OCLinkHandler {
        void open(String str, String str2);
    }

    private SpannableStringBuilder embedLink(CharSequence charSequence, final String str, boolean z) {
        int i;
        try {
            String charSequence2 = charSequence.toString();
            int i2 = -1;
            if (charSequence2.contains(LINK_TAG_START) && charSequence2.contains(LINK_TAG_END)) {
                i2 = charSequence2.indexOf(LINK_TAG_START);
                String replace = charSequence2.replace(LINK_TAG_START, "");
                i = replace.indexOf(LINK_TAG_END);
                charSequence2 = replace.replace(LINK_TAG_END, "");
            } else if (charSequence instanceof Spanned) {
                Spanned spanned = (Spanned) charSequence;
                i = -1;
                for (StyleSpan styleSpan : (StyleSpan[]) spanned.getSpans(0, charSequence.length(), StyleSpan.class)) {
                    if (styleSpan.getStyle() == 1) {
                        i2 = spanned.getSpanStart(styleSpan);
                        i = spanned.getSpanEnd(styleSpan);
                    }
                }
            } else {
                i = -1;
            }
            SpannableStringBuilder spannableStringBuilder = new SpannableStringBuilder(charSequence2);
            spannableStringBuilder.setSpan(new StyleSpan(1), i2, i, 33);
            TypedValue A0G = C1Ge.A0G();
            Resources.Theme theme = getContext().getTheme();
            int i3 = R.attr.ocLinkText;
            if (z) {
                i3 = R.attr.ocPrimaryText;
            }
            theme.resolveAttribute(i3, A0G, true);
            spannableStringBuilder.setSpan(new ForegroundColorSpan(A0G.data), i2, i, 33);
            spannableStringBuilder.setSpan(new ClickableSpan() { // from class: com.oculus.ocui.OCLink.1
                @Override // android.text.style.ClickableSpan, android.text.style.CharacterStyle
                public void updateDrawState(TextPaint textPaint) {
                    textPaint.setUnderlineText(false);
                }

                @Override // android.text.style.ClickableSpan
                public void onClick(View view) {
                    OCEventHandler oCEventHandler = OCLink.this.mEventHandler;
                    if (oCEventHandler != null) {
                        oCEventHandler.onButtonClick();
                    }
                    OCLinkHandler oCLinkHandler = OCLink.this.mLinkHandler;
                    if (oCLinkHandler != null) {
                        oCLinkHandler.open(AccountsCenterFirstTimeLauncher.DEFAULT_BROWSER_ROUTE, String.format(Locale.ROOT, "ovrweb://webtask?uri=%s", Uri.encode(str)));
                    }
                    View.OnClickListener onClickListener = OCLink.this.mOnClickListener;
                    if (onClickListener != null) {
                        onClickListener.onClick(view);
                    }
                }
            }, i2, i, 33);
            return spannableStringBuilder;
        } catch (IndexOutOfBoundsException e) {
            Log.e(TAG, "Cannot embed link. Are you missing bold tags?", e);
            return new SpannableStringBuilder(charSequence);
        }
    }

    private void init(Context context, @Nullable AttributeSet attributeSet, int i, int i2) {
        TypedArray obtainStyledAttributes = context.obtainStyledAttributes(attributeSet, com.oculus.common.ocui.R.styleable.OCLink, i, i2);
        String string = obtainStyledAttributes.getString(0);
        if (string == null) {
            string = "";
        }
        initializeLink(string);
        obtainStyledAttributes.recycle();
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

    public OCLink(Context context, @Nullable AttributeSet attributeSet, int i) {
        super(context, attributeSet, i);
        init(context, attributeSet, i, 0);
    }

    private void initializeLink(final String str) {
        final CharSequence text = getText();
        if (TextUtils.isEmpty(str) || TextUtils.isEmpty(text.toString())) {
            setOnHoverListener(null);
            return;
        }
        setMovementMethod(LinkMovementMethod.getInstance());
        setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.ocui.OCLink$$ExternalSyntheticLambda0
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(View view, MotionEvent motionEvent) {
                return OCLink.this.m296lambda$initializeLink$0$comoculusocuiOCLink(text, str, view, motionEvent);
            }
        });
        setText(embedLink(text, str, false));
        setHighlightColor(0);
    }

    /* renamed from: lambda$initializeLink$0$com-oculus-ocui-OCLink, reason: not valid java name */
    public /* synthetic */ boolean m296lambda$initializeLink$0$comoculusocuiOCLink(CharSequence charSequence, String str, View view, MotionEvent motionEvent) {
        SpannableStringBuilder embedLink;
        int actionMasked = motionEvent.getActionMasked();
        if (actionMasked != 9) {
            if (actionMasked == 10) {
                embedLink = embedLink(charSequence, str, false);
            }
            return true;
        }
        OCEventHandler oCEventHandler = this.mEventHandler;
        if (oCEventHandler != null) {
            oCEventHandler.onButtonEnter();
        }
        embedLink = embedLink(charSequence, str, true);
        setText(embedLink);
        return true;
    }

    public void setUri(String str) {
        initializeLink(str);
    }

    public OCLink(Context context) {
        super(context, null);
        init(context, null, 0, 0);
    }

    public OCLink(Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
        init(context, attributeSet, 0, 0);
    }
}
