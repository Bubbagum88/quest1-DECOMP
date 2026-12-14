package X;

import com.facebook.assistant.oacr.OacrConstants;

/* renamed from: X.17U, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C17U extends AbstractC137417i {
    public static final C17U A01 = new C17U(OacrConstants.AUTO_SPEECH_DOMAIN);
    public final String A00;

    @Override // X.C17n
    public final boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (obj == null || obj.getClass() != getClass()) {
            return false;
        }
        return ((C17U) obj).A00.equals(this.A00);
    }

    public final int hashCode() {
        return this.A00.hashCode();
    }

    @Override // X.AbstractC137417i, X.C17n
    public final String toString() {
        String str = this.A00;
        int length = str.length();
        StringBuilder sb = new StringBuilder(length + 2 + (length >> 4));
        sb.append('\"');
        AnonymousClass164.A00(str, sb);
        return AnonymousClass000.A0J(sb, '\"');
    }

    public C17U(String str) {
        this.A00 = str;
    }
}
