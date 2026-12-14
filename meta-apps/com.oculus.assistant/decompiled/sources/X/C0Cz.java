package X;

import android.content.ContentResolver;
import android.content.IntentFilter;
import com.facebook.assistant.oacr.OacrConstants;

/* renamed from: X.0Cz, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Cz {
    public ContentResolver A00;
    public final IntentFilter A01;
    public final String A02;
    public final boolean A03;

    /* JADX WARN: Code restructure failed: missing block: B:4:0x000a, code lost:
    
        if (r5 == false) goto L6;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public C0Cz(android.content.ContentResolver r2, android.content.IntentFilter r3, java.lang.String r4, boolean r5) {
        /*
            r1 = this;
            r1.<init>()
            r1.A00 = r2
            r1.A02 = r4
            if (r4 == 0) goto Lc
            r0 = 1
            if (r5 != 0) goto Ld
        Lc:
            r0 = 0
        Ld:
            r1.A03 = r0
            r1.A01 = r3
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0Cz.<init>(android.content.ContentResolver, android.content.IntentFilter, java.lang.String, boolean):void");
    }

    public C0Cz() {
        this.A00 = null;
        this.A02 = OacrConstants.AUTO_SPEECH_DOMAIN;
        this.A03 = false;
        this.A01 = null;
    }
}
