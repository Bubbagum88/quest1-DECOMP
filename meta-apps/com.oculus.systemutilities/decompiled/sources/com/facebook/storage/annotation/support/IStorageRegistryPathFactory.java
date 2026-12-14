package com.facebook.storage.annotation.support;

import com.facebook.infer.annotation.Nullsafe;
import java.io.File;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public interface IStorageRegistryPathFactory {
    File createFromId(int i, Map<String, String> map);
}
