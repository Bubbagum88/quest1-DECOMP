package X;

/* renamed from: X.1jG, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC33761jG {
    public static final int A00(InterfaceC34541ko interfaceC34541ko) {
        InterfaceC33441ih interfaceC33441ihAIm = interfaceC34541ko.AIm("SELECT changes()");
        try {
            interfaceC33441ihAIm.ANC();
            int i = (int) interfaceC33441ihAIm.getLong(0);
            interfaceC33441ihAIm.close();
            return i;
        } finally {
        }
    }
}
