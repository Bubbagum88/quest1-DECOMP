package X;

import java.util.Map;

/* renamed from: X.0e7, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public enum EnumC11060e7 {
    None("none"),
    Underline("underline"),
    Overline("overline"),
    LineThrough("line-through"),
    /* JADX INFO: Fake field, exist only in values array */
    Blink("blink");

    public static final Map<String, EnumC11060e7> A00 = AnonymousClass000.A0w();
    public final String decoration;

    static {
        for (EnumC11060e7 enumC11060e7 : values()) {
            A00.put(enumC11060e7.decoration, enumC11060e7);
        }
    }

    EnumC11060e7(String str) {
        this.decoration = str;
    }

    @Override // java.lang.Enum
    public final String toString() {
        return this.decoration;
    }
}
