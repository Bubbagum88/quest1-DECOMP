package X;

import java.util.Map;

/* renamed from: X.2EP, reason: invalid class name */
/* loaded from: classes.dex */
public enum C2EP {
    baseline("baseline"),
    textBottom("text-bottom"),
    alphabetic("alphabetic"),
    ideographic("ideographic"),
    middle("middle"),
    central("central"),
    mathematical("mathematical"),
    textTop("text-top"),
    bottom("bottom"),
    center("center"),
    top("top"),
    textBeforeEdge("text-before-edge"),
    textAfterEdge("text-after-edge"),
    beforeEdge("before-edge"),
    afterEdge("after-edge"),
    /* JADX INFO: Fake field, exist only in values array */
    hanging("hanging");

    public static final Map<String, C2EP> A00 = AnonymousClass000.A0w();
    public final String alignment;

    static {
        for (C2EP c2ep : values()) {
            A00.put(c2ep.alignment, c2ep);
        }
    }

    C2EP(String str) {
        this.alignment = str;
    }

    @Override // java.lang.Enum
    public final String toString() {
        return this.alignment;
    }
}
