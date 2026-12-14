package com.fasterxml.jackson.databind;

import com.fasterxml.jackson.databind.util.EmptyIterator;
import java.util.Iterator;

/* loaded from: classes.dex */
public abstract class JsonNode implements Iterable<JsonNode> {
    public abstract String asText();

    public JsonNode get(String str) {
        return null;
    }

    public int size() {
        return 0;
    }

    public abstract String toString();

    public Iterator<JsonNode> elements() {
        return EmptyIterator.instance;
    }

    @Override // java.lang.Iterable
    public final Iterator<JsonNode> iterator() {
        return elements();
    }
}
