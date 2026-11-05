package com.oculus.panelapp.assistant.dialogs.components;

import android.content.Context;
import android.content.res.TypedArray;
import android.graphics.drawable.Drawable;
import android.net.Uri;
import android.text.Editable;
import android.text.Html;
import android.text.SpannableStringBuilder;
import android.text.Spanned;
import android.text.TextUtils;
import android.text.method.LinkMovementMethod;
import android.text.style.ClickableSpan;
import android.text.style.URLSpan;
import android.util.AttributeSet;
import android.util.Log;
import android.view.View;
import androidx.annotation.Nullable;
import androidx.annotation.StyleRes;
import com.facebook.infer.annotation.Assertions;
import com.facebook.infer.annotation.Initializer;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.assistant.service.api.panel.AssistantComponentContract;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.assistant.R;
import com.oculus.panelapp.assistant.dialogs.components.RemoteImageViewComponent;
import org.json.JSONException;
import org.json.JSONObject;
import org.xml.sax.XMLReader;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class TextComponent extends BaseComponent implements Html.TagHandler {
    private static final String TAG = "TextComponent";

    @Nullable
    private AttributeSet mAttrs;
    private final int mDefStyleAttr;

    @Nullable
    private TextComponentScrollView mScrollView;
    private OCTextView mTextView;

    public TextComponent(Context context) {
        super(context);
        this.mScrollView = null;
        this.mDefStyleAttr = 0;
        this.mAttrs = null;
    }

    public TextComponent(Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mScrollView = null;
        this.mDefStyleAttr = 0;
        this.mAttrs = attributeSet;
    }

    public TextComponent(Context context, @Nullable AttributeSet attributeSet, int i) {
        super(context, attributeSet, i);
        this.mScrollView = null;
        this.mDefStyleAttr = i;
        this.mAttrs = attributeSet;
    }

    private OCTextView createTextView(Context context, int i) {
        TypedArray typedArrayObtainStyledAttributes = context.obtainStyledAttributes(this.mAttrs, R.styleable.TextComponent, this.mDefStyleAttr, 0);
        if (i == 0) {
            i = typedArrayObtainStyledAttributes.getResourceId(R.styleable.TextComponent_text_style, com.oculus.common.ocui.R.style.Body1);
        }
        this.mTextView = new OCTextView(getContext(), null, i);
        this.mTextView.setText(typedArrayObtainStyledAttributes.getText(R.styleable.TextComponent_text));
        typedArrayObtainStyledAttributes.recycle();
        return this.mTextView;
    }

    @Override // com.oculus.panelapp.assistant.dialogs.components.BaseComponent
    @Initializer
    public View onCreateView(Context context) {
        this.mTextView = createTextView(context, 0);
        return this.mTextView;
    }

    public void setTextStyle(@StyleRes int i) {
        this.mTextView = new OCTextView(getContext(), null, this.mDefStyleAttr, i);
        setView(this.mTextView);
    }

    @Override // com.oculus.panelapp.assistant.dialogs.components.BaseComponent
    protected void onApplyJson(JSONObject jSONObject, boolean z) throws JSONException {
        String string;
        if (jSONObject.has(AssistantComponentContract.Components.TextComponent.STYLE)) {
            switch (jSONObject.getString(AssistantComponentContract.Components.TextComponent.STYLE)) {
                case "title":
                    setTextStyle(R.style.Title);
                    break;
                case "h1":
                    setTextStyle(com.oculus.common.ocui.R.style.H1);
                    break;
                case "h2":
                    setTextStyle(com.oculus.common.ocui.R.style.H2);
                    break;
                case "h3":
                    setTextStyle(com.oculus.common.ocui.R.style.H3);
                    break;
                case "body2":
                    setTextStyle(com.oculus.common.ocui.R.style.Body2);
                    break;
                case "body1-secondary":
                    setTextStyle(R.style.text_component_body1_secondary);
                    break;
                case "body2-secondary":
                    setTextStyle(R.style.text_component_body2_secondary);
                    break;
                default:
                    setTextStyle(com.oculus.common.ocui.R.style.Body1);
                    break;
            }
        }
        super.onApplyJson(jSONObject, z);
        if (jSONObject.has("text")) {
            string = jSONObject.getString("text");
        } else {
            string = jSONObject.has("value") ? jSONObject.getString("value") : "";
        }
        setText(string);
        this.mTextView.setGravity(parseGravity(jSONObject));
    }

    @Nullable
    public String getText() {
        if (this.mTextView.getText() != null) {
            return this.mTextView.getText().toString();
        }
        return null;
    }

    public boolean isEmpty() {
        return this.mTextView.getText() == null || TextUtils.isEmpty(this.mTextView.getText().toString());
    }

    public void setText(String str) {
        if (str == null || str.isEmpty()) {
            this.mTextView.setText("");
            this.mTextView.setVisibility(8);
        } else {
            String strReplaceAll = str.replaceAll("\\n", "<br>");
            this.mTextView.setLinkTextColor(getContext().getColor(R.color.link));
            addHyperlinkTextAndImages(strReplaceAll);
            this.mTextView.setVisibility(0);
        }
    }

    public void setText(CharSequence charSequence, int i) {
        setText(charSequence.toString());
        if (getRootView() != null) {
            this.mScrollView = (TextComponentScrollView) getRootView().findViewById(R.id.title_scrollview);
        }
        TextComponentScrollView textComponentScrollView = this.mScrollView;
        if (textComponentScrollView != null && textComponentScrollView.getClass() == TextComponentScrollView.class && i > 0) {
            this.mScrollView.scrollToBottomDelayed(i);
            return;
        }
        Log.d(TAG, "scrollView is null. Text: " + ((Object) charSequence));
    }

    private void addHyperlinkTextAndImages(CharSequence charSequence) {
        Spanned spannedFromHtml = Html.fromHtml(charSequence.toString(), 0, new Html.ImageGetter() { // from class: com.oculus.panelapp.assistant.dialogs.components.-$$Lambda$TextComponent$7hJlu_sZDOUp0QkIvahlHPr77C8
            @Override // android.text.Html.ImageGetter
            public final Drawable getDrawable(String str) {
                return this.f$0.lambda$addHyperlinkTextAndImages$1$TextComponent(str);
            }
        }, this);
        Assertions.assertNotNull(spannedFromHtml, "Unable to convert html text");
        SpannableStringBuilder spannableStringBuilder = new SpannableStringBuilder(spannedFromHtml);
        for (final URLSpan uRLSpan : (URLSpan[]) spannedFromHtml.getSpans(0, spannableStringBuilder.length(), URLSpan.class)) {
            int spanStart = spannableStringBuilder.getSpanStart(uRLSpan);
            int spanEnd = spannableStringBuilder.getSpanEnd(uRLSpan);
            spannableStringBuilder.removeSpan(uRLSpan);
            spannableStringBuilder.setSpan(new ClickableSpan() { // from class: com.oculus.panelapp.assistant.dialogs.components.TextComponent.1
                @Override // android.text.style.ClickableSpan
                public void onClick(View view) {
                    String url = uRLSpan.getURL();
                    if (url != null) {
                        TextComponent.this.sendActionClick(url);
                    }
                }
            }, spanStart, spanEnd, 33);
        }
        this.mTextView.setHighlightColor(0);
        this.mTextView.setText(spannableStringBuilder);
        this.mTextView.setMovementMethod(LinkMovementMethod.getInstance());
    }

    public /* synthetic */ Drawable lambda$addHyperlinkTextAndImages$1$TextComponent(String str) {
        return RemoteImageViewComponent.getDrawableFromUri(getContext(), Uri.parse(str), new RemoteImageViewComponent.DrawableFinishListener() { // from class: com.oculus.panelapp.assistant.dialogs.components.-$$Lambda$TextComponent$o5eO2SOJGMjO0vlJ9WaTYmdZUg8
            @Override // com.oculus.panelapp.assistant.dialogs.components.RemoteImageViewComponent.DrawableFinishListener
            public final void onComplete(Drawable drawable) {
                this.f$0.lambda$addHyperlinkTextAndImages$0$TextComponent(drawable);
            }
        });
    }

    public /* synthetic */ void lambda$addHyperlinkTextAndImages$0$TextComponent(Drawable drawable) {
        this.mTextView.refreshDrawableState();
        OCTextView oCTextView = this.mTextView;
        oCTextView.setText(oCTextView.getText());
    }

    @Override // android.view.View
    public void setAlpha(float f) {
        this.mTextView.setAlpha(f);
    }

    @Override // android.text.Html.TagHandler
    public void handleTag(boolean z, String str, Editable editable, XMLReader xMLReader) {
        Log.i(TAG, "Unable to handle html tag: " + str);
    }
}
