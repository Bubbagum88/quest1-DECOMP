package com.facebook.acra.util;

import com.facebook.infer.annotation.Nullsafe;
import java.io.IOException;
import java.io.OutputStream;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface OutputStreamFactory {
    OutputStream create(OutputStream outputStream) throws IOException;

    void finish(OutputStream outputStream) throws IOException;
}
