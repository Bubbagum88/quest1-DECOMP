package com.facebook.assistant.clientplatform.keyboard.customdictionary;

import X.C0S9;
import X.C12440yz;
import X.InterfaceC04920co;
import android.content.Context;
import com.facebook.assistant.clientplatform.keyboard.logger.SmartKeyboardInteractionsLogger;
import java.util.Set;

/* loaded from: classes2.dex */
public final class CustomDictionaryListener {
    public Set A00;
    public Context A01;
    public final C12440yz A02;
    public final SmartKeyboardInteractionsLogger A03;
    public final InterfaceC04920co A05 = C0S9.A0N(this, 0);
    public final InterfaceC04920co A04 = C0S9.A0N(this, 1);

    public CustomDictionaryListener(Context context, C12440yz c12440yz, SmartKeyboardInteractionsLogger smartKeyboardInteractionsLogger) {
        this.A00 = C0S9.A0n();
        this.A01 = context;
        this.A02 = c12440yz;
        this.A03 = smartKeyboardInteractionsLogger;
        this.A00 = smartKeyboardInteractionsLogger.A0c;
    }
}
