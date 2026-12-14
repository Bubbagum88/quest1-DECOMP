package com.oculus.backuptransportservice.plugins.restore;

import java.util.List;

/* loaded from: classes.dex */
public interface RestorePlugin {
    void finishRestore();

    List<Long> getAvailableBackups();
}
