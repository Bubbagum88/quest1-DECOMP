package com.facebook.assistant.common.config.tts;

import X.C02940Rv;
import X.C07130iz;
import X.C07650ke;
import X.C09L;
import X.C09M;
import X.C0FJ;
import X.C0SA;
import X.C0j3;
import android.content.ContentValues;
import android.content.Context;
import android.net.Uri;
import java.util.concurrent.ThreadPoolExecutor;
import kotlin.jvm.internal.KtLambdaShape1S0100000;

/* loaded from: classes2.dex */
public final class AssistantTtsLocalContentProvider extends C0FJ {
    public final C09L A00 = C09M.A00(new KtLambdaShape1S0100000(this, 0));

    /* JADX WARN: Removed duplicated region for block: B:11:0x003f  */
    /* JADX WARN: Removed duplicated region for block: B:17:0x0061  */
    /* JADX WARN: Removed duplicated region for block: B:8:0x0036  */
    @Override // X.C0PC
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final int A05(android.net.Uri r24, android.content.ContentValues r25, java.lang.String r26, java.lang.String[] r27) {
        /*
            Method dump skipped, instructions count: 526
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.assistant.common.config.tts.AssistantTtsLocalContentProvider.A05(android.net.Uri, android.content.ContentValues, java.lang.String, java.lang.String[]):int");
    }

    @Override // X.C0PC
    public final int A06(Uri uri, String str, String[] strArr) {
        C02940Rv.A07(uri, 0);
        this.A00.getValue();
        throw C0SA.A0R("Delete Not Supported");
    }

    /* JADX WARN: Removed duplicated region for block: B:11:0x003e  */
    /* JADX WARN: Removed duplicated region for block: B:17:0x0061  */
    /* JADX WARN: Removed duplicated region for block: B:8:0x0035  */
    @Override // X.C0PC
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final int A07(android.net.Uri r28, android.content.ContentValues[] r29) {
        /*
            Method dump skipped, instructions count: 650
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.assistant.common.config.tts.AssistantTtsLocalContentProvider.A07(android.net.Uri, android.content.ContentValues[]):int");
    }

    /* JADX WARN: Removed duplicated region for block: B:11:0x0035  */
    /* JADX WARN: Removed duplicated region for block: B:17:0x0059  */
    /* JADX WARN: Removed duplicated region for block: B:8:0x002c  */
    @Override // X.C0PC
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final android.database.Cursor A08(android.net.Uri r11, java.lang.String[] r12, java.lang.String r13, java.lang.String[] r14, java.lang.String r15) {
        /*
            Method dump skipped, instructions count: 264
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.assistant.common.config.tts.AssistantTtsLocalContentProvider.A08(android.net.Uri, java.lang.String[], java.lang.String, java.lang.String[], java.lang.String):android.database.Cursor");
    }

    @Override // X.C0PC
    public final Uri A09(Uri uri, ContentValues contentValues) {
        C02940Rv.A07(uri, 0);
        this.A00.getValue();
        throw C0SA.A0R("Insert Not Supported");
    }

    @Override // X.C0PC
    public final String A0A(Uri uri) {
        C02940Rv.A07(uri, 0);
        this.A00.getValue();
        return null;
    }

    @Override // X.C0PC
    public final void A0B() {
        C07130iz c07130iz = (C07130iz) this.A00.getValue();
        Context context = c07130iz.A01;
        C02940Rv.A06(context);
        C0j3 c0j3 = new C0j3();
        c0j3.A00 = 2;
        c0j3.A05 = "AssistantTtsConfigDbQuery";
        ThreadPoolExecutor A00 = c0j3.A00();
        C0j3 c0j32 = new C0j3();
        c0j32.A00 = 1;
        c0j32.A05 = "AssistantTtsConfigDbWrite";
        c07130iz.A00 = new C07650ke(context, A00, c0j32.A00());
    }
}
