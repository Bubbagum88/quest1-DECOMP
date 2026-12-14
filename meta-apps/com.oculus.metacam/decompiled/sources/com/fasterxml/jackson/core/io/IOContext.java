package com.fasterxml.jackson.core.io;

import com.fasterxml.jackson.core.util.BufferRecycler;

/* loaded from: classes.dex */
public final class IOContext {
    public final BufferRecycler _bufferRecycler;
    public final boolean _managedResource;
    public final Object _sourceRef;
    public byte[] _readIOBuffer = null;
    public byte[] _writeEncodingBuffer = null;
    public byte[] _base64Buffer = null;
    public char[] _tokenCBuffer = null;
    public char[] _concatCBuffer = null;
    public char[] _nameCopyBuffer = null;

    public IOContext(BufferRecycler bufferRecycler, Object obj, boolean z) {
        this._bufferRecycler = bufferRecycler;
        this._sourceRef = obj;
        this._managedResource = z;
    }

    public static final void _verifyAlloc(IOContext iOContext, Object obj) {
        if (obj != null) {
            throw new IllegalStateException("Trying to call same allocXxx() method second time");
        }
    }

    public static final void _verifyRelease(IOContext iOContext, Object obj, Object obj2) {
        if (obj != obj2) {
            throw new IllegalArgumentException("Trying to release buffer not owned by the context");
        }
    }
}
