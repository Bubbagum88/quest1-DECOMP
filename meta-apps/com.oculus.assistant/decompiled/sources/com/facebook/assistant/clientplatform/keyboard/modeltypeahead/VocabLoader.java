package com.facebook.assistant.clientplatform.keyboard.modeltypeahead;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass014;
import X.C09640pe;
import X.C0LX;
import X.C10990tu;
import X.C11180uS;
import android.content.Context;
import com.facebook.quicklog.QuickPerformanceLogger;
import com.facebook.redex.IDxCallableShape13S0100000_1;
import com.google.common.util.concurrent.ListenableFuture;
import java.io.BufferedReader;
import java.io.IOException;
import java.io.InputStreamReader;
import java.util.ArrayList;
import java.util.List;
import java.util.Map;

/* loaded from: classes2.dex */
public final class VocabLoader {
    public List A01;
    public List A02;
    public boolean A08;
    public ListenableFuture A0A;
    public final Context A0B;
    public final C10990tu A0C;
    public final AnonymousClass014 A0E;
    public boolean A07 = false;
    public boolean A06 = false;
    public boolean A09 = false;
    public Map A04 = AnonymousClass000.A0T();
    public C11180uS A00 = new C11180uS(AnonymousClass001.A00);
    public List A03 = AnonymousClass000.A0R();
    public Map A05 = AnonymousClass000.A0T();
    public final QuickPerformanceLogger A0D = C09640pe.A00;

    public static BufferedReader A00(Context context, String str) {
        if (str == null) {
            throw AnonymousClass000.A09("File name is null");
        }
        try {
            return new BufferedReader(new InputStreamReader(context.getResources().getAssets().open(str)));
        } catch (IOException e) {
            C0LX.A0M("com.facebook.assistant.clientplatform.keyboard.modeltypeahead.VocabLoader", "could not read corpus into memory", e);
            return null;
        }
    }

    public static void A02(VocabLoader vocabLoader) {
        if (vocabLoader.A06 || vocabLoader.A07) {
            return;
        }
        vocabLoader.A03();
    }

    public final ListenableFuture A03() {
        if (this.A06 || this.A07) {
            return this.A0A;
        }
        this.A07 = true;
        ListenableFuture submit = this.A0E.submit(new IDxCallableShape13S0100000_1(this, 0));
        this.A0A = submit;
        return submit;
    }

    public VocabLoader(Context context, C10990tu c10990tu, AnonymousClass014 anonymousClass014) {
        this.A0C = c10990tu;
        this.A0B = context;
        this.A0E = anonymousClass014;
        this.A08 = c10990tu.A00.A0I;
    }

    public static List A01(Context context, String str) {
        BufferedReader A00 = A00(context, str);
        if (A00 == null) {
            throw AnonymousClass000.A09("File name is null");
        }
        ArrayList A0R = AnonymousClass000.A0R();
        try {
            for (String readLine = A00.readLine(); readLine != null; readLine = A00.readLine()) {
                A0R.add(readLine.trim());
            }
        } catch (IOException e) {
            C0LX.A0M("com.facebook.assistant.clientplatform.keyboard.modeltypeahead.VocabLoader", "could not create vocabulary list", e);
        }
        A00.close();
        return A0R;
    }
}
