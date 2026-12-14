package X;

/* renamed from: X.0go, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C06540go extends C0Ns {
    public final String A00;
    public final String A01;

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C06540go) {
                C06540go c06540go = (C06540go) obj;
                if (!C02940Rv.A0D(this.A01, c06540go.A01) || !C02940Rv.A0D(this.A00, c06540go.A00)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return (this.A01.hashCode() * 31) + this.A00.hashCode();
    }

    public final String toString() {
        StringBuilder A0O = AnonymousClass000.A0O("AssistantTtsVoiceSelection(personaId=");
        A0O.append(this.A01);
        A0O.append(", locale=");
        A0O.append(this.A00);
        return AnonymousClass000.A0J(A0O, ')');
    }

    public C06540go(String str, String str2) {
        this.A01 = str;
        this.A00 = str2;
    }
}
