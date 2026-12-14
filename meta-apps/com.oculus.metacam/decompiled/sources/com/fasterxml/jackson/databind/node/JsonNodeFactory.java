package com.fasterxml.jackson.databind.node;

import java.io.Serializable;

/* loaded from: classes.dex */
public class JsonNodeFactory implements Serializable {
    public static final JsonNodeFactory decimalsAsIs;
    public static final JsonNodeFactory decimalsNormalized;
    public static final JsonNodeFactory instance;
    public final boolean _cfgBigDecimalExact;

    static {
        JsonNodeFactory jsonNodeFactory = new JsonNodeFactory(false);
        decimalsNormalized = jsonNodeFactory;
        decimalsAsIs = new JsonNodeFactory(true);
        instance = jsonNodeFactory;
    }

    public JsonNodeFactory() {
        this(false);
    }

    public JsonNodeFactory(boolean z) {
        this._cfgBigDecimalExact = z;
    }

    public TextNode textNode(String str) {
        if (str == null) {
            return null;
        }
        if (str.length() == 0) {
            return TextNode.EMPTY_STRING_NODE;
        }
        return new TextNode(str);
    }
}
