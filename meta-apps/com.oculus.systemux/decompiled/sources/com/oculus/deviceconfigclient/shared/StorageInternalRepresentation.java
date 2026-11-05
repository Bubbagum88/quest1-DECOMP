package com.oculus.deviceconfigclient.shared;

import com.facebook.annotations.DoNotRename;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStripAny;
import java.io.Serializable;
import java.util.ArrayList;
import java.util.List;
import javax.annotation.Nullable;

@DoNotRename
@DoNotStripAny
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class StorageInternalRepresentation implements Serializable {
    private static final long serialVersionUID = 1;
    public final List<StorageParam> Params = new ArrayList();

    @Nullable
    public String ParamsMapVersion;
}
