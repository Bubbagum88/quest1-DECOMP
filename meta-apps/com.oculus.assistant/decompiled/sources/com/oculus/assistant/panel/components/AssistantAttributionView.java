package com.oculus.assistant.panel.components;

import X.AnonymousClass000;
import X.AnonymousClass002;
import X.C02940Rv;
import X.C03710a4;
import X.C0S9;
import X.C10f;
import android.content.Context;
import android.content.Intent;
import android.util.AttributeSet;
import android.view.View;
import android.widget.FrameLayout;
import com.oculus.assistant.R;
import java.util.Locale;

/* loaded from: classes2.dex */
public final class AssistantAttributionView extends FrameLayout {
    public AssistantButton actionButton;
    public String actionText;
    public AssistantTextView textView;

    public final void setText(String str) {
        C02940Rv.A07(str, 0);
        this.textView.setText((CharSequence) str);
    }

    private final void updateTextFromAttributes(String str) {
        String A0b = C0S9.A0b(getResources(), AnonymousClass002.A05("[img src=", "/]", R.drawable.oculus_btn_small), R.string.double_press_text);
        C02940Rv.A03(A0b);
        setText(AnonymousClass002.A04(A0b, str, ' '));
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public AssistantAttributionView(Context context, AttributeSet attributeSet, int i) {
        super(context, attributeSet, i);
        C0S9.A1B(context, attributeSet);
        View inflate = FrameLayout.inflate(context, R.layout.assistant_attribution_view, this);
        View findViewById = inflate.findViewById(R.id.text_view);
        C02940Rv.A03(findViewById);
        this.textView = (AssistantTextView) findViewById;
        View findViewById2 = inflate.findViewById(R.id.action_button);
        C02940Rv.A03(findViewById2);
        this.actionButton = (AssistantButton) findViewById2;
        String attributeValue = attributeSet.getAttributeValue("http://schemas.android.com/apk/res-auto", "actionText");
        this.actionText = attributeValue == null ? "[use app:actionText to set]" : attributeValue;
        C02940Rv.A03(attributeValue);
        updateTextFromAttributes(attributeValue);
    }

    @Override // android.view.ViewGroup, android.view.View
    public void onAttachedToWindow() {
        super.onAttachedToWindow();
        Intent A08 = C0S9.A08("com.oculus.assistant.attribution_visible");
        if (getId() != -1) {
            A08.putExtra("view_id", getContext().getResources().getResourceEntryName(getId()));
        }
        Context context = getContext();
        C03710a4.A02(A08, context);
        UIComponentsUtils uIComponentsUtils = UIComponentsUtils.INSTANCE;
        getContext();
        C02940Rv.A03(context);
        if (uIComponentsUtils.isUserInShell(context)) {
            String str = this.actionText;
            Locale locale = Locale.ROOT;
            C02940Rv.A04(locale);
            C02940Rv.A07(str, 0);
            if (str.length() > 0) {
                char charAt = str.charAt(0);
                if (Character.isLowerCase(charAt)) {
                    StringBuilder A0L = AnonymousClass000.A0L();
                    char titleCase = Character.toTitleCase(charAt);
                    if (titleCase != Character.toUpperCase(charAt)) {
                        A0L.append(titleCase);
                    } else {
                        String substring = str.substring(0, 1);
                        C02940Rv.A03(substring);
                        String upperCase = substring.toUpperCase(locale);
                        C02940Rv.A03(upperCase);
                        A0L.append(upperCase);
                    }
                    String substring2 = str.substring(1);
                    C02940Rv.A03(substring2);
                    str = AnonymousClass000.A0G(substring2, A0L);
                    C02940Rv.A03(str);
                }
            }
            setText(str);
            this.actionButton.setMode(C10f.SECONDARY);
        }
    }

    @Override // android.view.ViewGroup, android.view.View
    public void onDetachedFromWindow() {
        super.onDetachedFromWindow();
        C03710a4.A02(C0S9.A08("com.oculus.assistant.attribution_invisible"), getContext());
    }

    /* JADX WARN: 'this' call moved to the top of the method (can break code semantics) */
    public AssistantAttributionView(Context context, AttributeSet attributeSet) {
        this(context, attributeSet, 0);
        C0S9.A1B(context, attributeSet);
    }
}
