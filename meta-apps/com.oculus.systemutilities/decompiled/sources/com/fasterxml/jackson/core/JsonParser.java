package com.fasterxml.jackson.core;

import java.io.Closeable;
import java.io.IOException;

/* loaded from: classes.dex */
public abstract class JsonParser implements Closeable {
    protected int _features;

    public abstract JsonLocation getCurrentLocation();

    public abstract String getCurrentName() throws IOException, JsonParseException;

    public abstract JsonToken getCurrentToken();

    public abstract int getIntValue() throws IOException, JsonParseException;

    public abstract long getLongValue() throws IOException, JsonParseException;

    public abstract String getText() throws IOException, JsonParseException;

    public boolean getValueAsBoolean(boolean z) throws IOException, JsonParseException {
        return false;
    }

    public long getValueAsLong(long j) throws IOException, JsonParseException {
        return 0L;
    }

    public abstract JsonToken nextToken() throws IOException, JsonParseException;

    public abstract JsonParser skipChildren() throws IOException, JsonParseException;

    public enum Feature {
        AUTO_CLOSE_SOURCE(true),
        ALLOW_COMMENTS(false),
        ALLOW_UNQUOTED_FIELD_NAMES(false),
        ALLOW_SINGLE_QUOTES(false),
        ALLOW_UNQUOTED_CONTROL_CHARS(false),
        ALLOW_BACKSLASH_ESCAPING_ANY_CHARACTER(false),
        ALLOW_NUMERIC_LEADING_ZEROS(false),
        ALLOW_NON_NUMERIC_NUMBERS(false);

        private final boolean _defaultState;

        public static int collectDefaults() {
            int i = 0;
            for (Feature feature : values()) {
                if (feature._defaultState) {
                    i |= 1 << feature.ordinal();
                }
            }
            return i;
        }

        Feature(boolean z) {
            this._defaultState = z;
        }
    }

    public final boolean isEnabled(Feature feature) {
        return ((1 << feature.ordinal()) & this._features) != 0;
    }

    protected final JsonParseException _constructError(String str) {
        return new JsonParseException(str, getCurrentLocation());
    }
}
