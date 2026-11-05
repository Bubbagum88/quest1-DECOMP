package com.oculus.panelapp.bugreporter.util;

import java.io.IOException;
import java.io.InputStream;

/* loaded from: classes2.dex */
public interface VrsRewindStreamSupplier {
    InputStream get() throws IOException;

    String getDestinationFilename();
}
