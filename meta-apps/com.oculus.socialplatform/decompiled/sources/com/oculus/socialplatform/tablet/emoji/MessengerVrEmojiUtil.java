package com.oculus.socialplatform.tablet.emoji;

import android.text.Spannable;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.ui.emoji.model.Emoji;
import javax.annotation.Nullable;
import kotlin.AbstractC13652vw;
import kotlin.C0P1;
import kotlin.C1Gd;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class MessengerVrEmojiUtil extends AbstractC13652vw {
    public static final String TAG = "MessengerVrEmojiUtil";

    @Override // kotlin.AbstractC13652vw
    @Nullable
    public Object createFallbackSpan(CharSequence charSequence, int i, int i2, int i3) {
        return null;
    }

    @Override // kotlin.AbstractC13652vw
    @Nullable
    public Object createTypefaceEmojiSpan(int i) {
        return null;
    }

    @Override // kotlin.AbstractC13652vw
    @Nullable
    public Object createTypefaceEmoticonSpan(Emoji emoji, int i) {
        return null;
    }

    @Override // kotlin.AbstractC13652vw
    @Nullable
    public String getEmojiFromEmoticon(String str) {
        return null;
    }

    @Override // kotlin.AbstractC13652vw
    public boolean isInDebugMode() {
        return false;
    }

    @Override // kotlin.AbstractC13652vw
    public boolean useBitmapFallback() {
        return false;
    }

    @Override // kotlin.AbstractC13652vw
    public void addDebugSpan(Spannable spannable, int i, int i2) {
        throw C1Gd.A0t("Debug spans aren't supported.");
    }

    @Override // kotlin.AbstractC13652vw
    public void complainLoudly(String str, Object... objArr) {
        C0P1.A0C(TAG, str, objArr);
    }
}
