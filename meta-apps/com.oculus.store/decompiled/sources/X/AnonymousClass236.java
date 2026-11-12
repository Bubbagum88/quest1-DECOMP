package X;

/* renamed from: X.236, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class AnonymousClass236 {
    public static final boolean A00(String str) {
        String str2;
        if (str == null) {
            return false;
        }
        switch (str.hashCode()) {
            case -1304584214:
                str2 = "topPointerDown";
                break;
            case -1304316135:
                str2 = "topPointerMove";
                break;
            case -1304250340:
                return str.equals("topPointerOver");
            case -1065042973:
                str2 = "topPointerUp";
                break;
            case 383186882:
                str2 = "topPointerCancel";
                break;
            case 1343400710:
                str2 = "topPointerOut";
                break;
            default:
                return false;
        }
        return str.equals(str2);
    }
}
