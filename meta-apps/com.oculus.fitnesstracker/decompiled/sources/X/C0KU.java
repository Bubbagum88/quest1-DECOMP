package X;

/* renamed from: X.0KU, reason: invalid class name */
/* loaded from: classes.dex */
public enum C0KU {
    ENTER("topPointerEnter"),
    EXIT("topPointerLeave"),
    MOVE("topPointerMove");

    public String mJSEventName;

    public String getJSEventName() {
        return this.mJSEventName;
    }

    C0KU(String str) {
        this.mJSEventName = str;
    }
}
