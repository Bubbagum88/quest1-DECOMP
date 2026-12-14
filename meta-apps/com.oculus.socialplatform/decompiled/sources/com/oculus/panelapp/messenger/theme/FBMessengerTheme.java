package com.oculus.panelapp.messenger.theme;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.messengervr.interfaces.EncryptionType;
import com.oculus.panelapp.messenger.util.ThemedColorUtil;
import com.oculus.socialplatform.R;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class FBMessengerTheme implements MessengerTheme {
    @Override // com.oculus.panelapp.messenger.theme.MessengerTheme
    public int getLocalSenderMessageBubbleBackgroundColor(Context context, boolean z, EncryptionType encryptionType) {
        int i;
        if (encryptionType == EncryptionType.E2EE) {
            i = R.attr.ocMessageBubbleGray;
        } else {
            i = R.attr.ocMessageBubblePrimary;
            if (z) {
                i = R.attr.ocAccent;
            }
        }
        return ThemedColorUtil.getThemedColor(context, i);
    }
}
