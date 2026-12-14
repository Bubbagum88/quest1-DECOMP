package X;

/* renamed from: X.0Jc, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public enum EnumC02000Jc {
    REGISTER_VIEW_TO_CONTEXT,
    UNREGISTER_VIEW_TO_CONTEXT,
    REGISTER_ANIMATION_EVENT,
    REGISTER_NATIVE_MODULE_EVENT,
    REGISTER_PROP_EVENT,
    UNREGISTER_VIEW_EVENT;

    public static EnumC02000Jc[] values;

    public static EnumC02000Jc fromId(int i) {
        EnumC02000Jc[] enumC02000JcArr = values;
        if (enumC02000JcArr == null) {
            enumC02000JcArr = values();
            values = enumC02000JcArr;
        }
        return enumC02000JcArr[i];
    }
}
