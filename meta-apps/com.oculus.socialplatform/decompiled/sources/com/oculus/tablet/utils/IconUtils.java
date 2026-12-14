package com.oculus.tablet.utils;

import android.content.Context;
import android.graphics.drawable.Drawable;
import android.text.Html;
import android.text.SpannableStringBuilder;
import android.text.Spanned;
import android.text.style.ImageSpan;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.socialplatform.R;
import com.oculus.vrshell.panels.DensityUtils;
import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;
import kotlin.AnonymousClass001;
import kotlin.C1Gc;
import kotlin.C1Gd;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class IconUtils {
    public static final String MENU_ICON_SOURCE = "menu_icon";
    public static final String OCULUS_ICON_SOURCE = "oculus_icon";
    public static final Map<String, Integer> mKeyIconMap;

    /* renamed from: com.oculus.tablet.utils.IconUtils$1, reason: invalid class name */
    public class AnonymousClass1 implements Html.ImageGetter {
        public final /* synthetic */ Context val$context;
        public final /* synthetic */ Map val$keyIconMap;
        public final /* synthetic */ int val$size;
        public final /* synthetic */ int val$tint;

        public AnonymousClass1(Map map, Context context, int i, int i2) {
            this.val$keyIconMap = map;
            this.val$context = context;
            this.val$size = i;
            this.val$tint = i2;
        }

        @Override // android.text.Html.ImageGetter
        @Nullable
        public Drawable getDrawable(String str) {
            Iterator A0u = C1Gd.A0u(this.val$keyIconMap);
            while (A0u.hasNext()) {
                String A0d = AnonymousClass001.A0d(A0u);
                if (A0d.equals(str) && this.val$keyIconMap.get(A0d) != null) {
                    Drawable A0E = C1Gd.A0E(this.val$context, this.val$context.getResources(), C1Gc.A07(this.val$keyIconMap.get(A0d)));
                    if (A0E != null) {
                        int dipToPixelsInt = DensityUtils.dipToPixelsInt(this.val$size, C1Gc.A0M(this.val$context));
                        A0E.setBounds(0, 0, dipToPixelsInt, dipToPixelsInt);
                        A0E.setTint(this.val$tint);
                    }
                    return A0E;
                }
            }
            return null;
        }
    }

    public static Html.ImageGetter replaceIcons(Context context, Map<String, Integer> map, int i, int i2) {
        return new AnonymousClass1(map, context, i, i2);
    }

    public static Spanned replaceTextWithIcons(Context context, String str, int i, int i2) {
        return replaceTextWithIcons(context, str, mKeyIconMap, i, i2);
    }

    static {
        HashMap A0p = AnonymousClass001.A0p();
        mKeyIconMap = A0p;
        A0p.put(OCULUS_ICON_SOURCE, Integer.valueOf(R.drawable.toast_cta_oculus_button_icon));
        A0p.put(MENU_ICON_SOURCE, Integer.valueOf(R.drawable.oculus_menu_icon));
    }

    public static Spanned replaceTextWithIcons(Context context, String str, Map<String, Integer> map, int i, int i2) {
        String replaceAll = str.replaceAll("(\r\n|\n)", "<br />");
        AnonymousClass1 anonymousClass1 = new AnonymousClass1(map, context, i, i2);
        Spanned fromHtml = Html.fromHtml(replaceAll, 0, anonymousClass1, null);
        if (fromHtml == null) {
            return Html.fromHtml(str);
        }
        for (ImageSpan imageSpan : (ImageSpan[]) fromHtml.getSpans(0, fromHtml.length(), ImageSpan.class)) {
            Drawable drawable = imageSpan.getDrawable();
            if (drawable != null) {
                SpannableStringBuilder spannableStringBuilder = (SpannableStringBuilder) fromHtml;
                spannableStringBuilder.setSpan(new ImageSpan(drawable, 1), fromHtml.getSpanStart(imageSpan), fromHtml.getSpanEnd(imageSpan), 34);
                spannableStringBuilder.removeSpan(imageSpan);
            }
        }
        return fromHtml;
    }
}
