package com.oculus.deviceconfigclient.shared;

import com.facebook.annotations.DoNotRename;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStripAny;
import java.io.Serializable;
import java.util.List;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;

@DoNotRename
@DoNotStripAny
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class StorageInternalRepresentation implements Serializable {
    public static final long serialVersionUID = 1;
    public final List<StorageParam> Params = AnonymousClass000.A0c();

    @Nullable
    public String ParamsMapVersion;
}
