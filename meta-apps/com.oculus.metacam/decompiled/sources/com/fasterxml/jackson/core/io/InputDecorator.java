package com.fasterxml.jackson.core.io;

import java.io.IOException;
import java.io.Reader;
import java.io.Serializable;

/* loaded from: classes.dex */
public abstract class InputDecorator implements Serializable {
    public abstract Reader decorate(IOContext iOContext, Reader reader) throws IOException;

    public InputDecorator() {
        throw null;
    }
}
