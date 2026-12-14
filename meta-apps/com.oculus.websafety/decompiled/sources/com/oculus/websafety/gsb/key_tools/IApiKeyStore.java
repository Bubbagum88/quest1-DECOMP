package com.oculus.websafety.gsb.key_tools;

import java.io.IOException;

/* loaded from: classes.dex */
public interface IApiKeyStore {
    String getKey() throws IOException;

    void refreshKey() throws IOException;
}
