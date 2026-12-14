package com.oculus.localmedia;

/* loaded from: classes.dex */
public enum MediaType {
    UNKNOWN(0),
    VIDEO(1),
    IMAGE(2),
    FOLDER(4),
    THREEDMODEL(5),
    UNCATEGORIZED(8);

    private int mValue;

    public static int none() {
        return 0;
    }

    MediaType(int i) {
        this.mValue = i;
    }

    public final int getValue() {
        return this.mValue;
    }

    public final boolean match(int i) {
        return (i & getValue()) != 0;
    }

    public static int all() {
        return VIDEO.getValue() | IMAGE.getValue() | FOLDER.getValue() | THREEDMODEL.getValue();
    }

    public static int list(MediaType... mediaTypeArr) {
        int i = 0;
        for (MediaType mediaType : mediaTypeArr) {
            i |= mediaType.getValue();
        }
        return i;
    }

    public static MediaType parse(String str) {
        if (VIDEO.toString().equalsIgnoreCase(str)) {
            return VIDEO;
        }
        if (IMAGE.toString().equalsIgnoreCase(str)) {
            return IMAGE;
        }
        if (FOLDER.toString().equalsIgnoreCase(str)) {
            return FOLDER;
        }
        if (THREEDMODEL.toString().equalsIgnoreCase(str)) {
            return THREEDMODEL;
        }
        if (UNCATEGORIZED.toString().equalsIgnoreCase(str)) {
            return UNCATEGORIZED;
        }
        return UNKNOWN;
    }
}
