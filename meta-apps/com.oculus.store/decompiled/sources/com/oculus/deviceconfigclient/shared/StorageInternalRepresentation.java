package com.oculus.deviceconfigclient.shared;

import X.C1XI;
import java.io.Serializable;
import java.util.ArrayList;
import java.util.List;

/* loaded from: classes.dex */
public final class StorageInternalRepresentation implements Serializable {
    public static final C1XI Companion = new C1XI();
    public static final long serialVersionUID = 1;
    public final List<StorageParam> Params = new ArrayList();
    public String ParamsMapVersion;
}
