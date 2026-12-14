package com.facebook.assistant.clientplatform.keyboard.supplementalsuggestionprovider;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass014;
import X.C0S9;
import X.C0SA;
import X.C11180uS;
import android.content.Context;
import com.facebook.assistant.oacr.OacrConstants;
import com.facebook.redex.IDxCallableShape13S0100000_1;
import com.google.common.util.concurrent.ListenableFuture;
import java.util.List;

/* loaded from: classes2.dex */
public final class SupplementalDictionarySuggestionProvider {
    public C11180uS A00;
    public List A01;
    public boolean A02;
    public boolean A03;
    public ListenableFuture A04;
    public final Context A05;
    public final AnonymousClass014 A06;
    public final String A07;

    public final void A01(List list) {
        for (int i = 0; i < list.size(); i++) {
            this.A00.A02(Integer.valueOf(i), C0SA.A0P(C0S9.A0j(list, i)));
        }
        this.A01 = list;
        this.A02 = true;
    }

    public final ListenableFuture A00() {
        AnonymousClass014 anonymousClass014;
        if (this.A02 || this.A03 || (anonymousClass014 = this.A06) == null) {
            return this.A04;
        }
        this.A03 = true;
        ListenableFuture submit = anonymousClass014.submit(new IDxCallableShape13S0100000_1(this, 1));
        this.A04 = submit;
        return submit;
    }

    public SupplementalDictionarySuggestionProvider(Context context, AnonymousClass014 anonymousClass014, String str) {
        this.A07 = str;
        this.A05 = context;
        this.A06 = anonymousClass014;
        this.A02 = false;
        this.A03 = false;
        this.A00 = new C11180uS(AnonymousClass001.A00);
        this.A01 = AnonymousClass000.A0R();
    }

    public SupplementalDictionarySuggestionProvider() {
        this.A02 = false;
        this.A03 = false;
        this.A07 = OacrConstants.AUTO_SPEECH_DOMAIN;
        this.A05 = null;
        this.A06 = null;
        this.A00 = new C11180uS(AnonymousClass001.A00);
        this.A01 = AnonymousClass000.A0R();
    }
}
