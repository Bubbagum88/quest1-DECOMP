package com.oculus.deviceconfigclient;

import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class SnapshotQuery {
    public boolean Header = false;

    @Nullable
    public String DebugText = null;
    public boolean Footer = false;
    public boolean ParamsMapVersion = false;
    public boolean SummaryPerType = false;
    public boolean ParamName = true;
    public boolean ValueToReturn = true;
    public boolean Type = true;
    public boolean ValueForSerialization = false;
    public boolean ValueSetFlag = false;
    public boolean ValueReturned = false;
    public boolean ExposureLogged = false;
    public boolean Sessionless = false;
    public boolean LoggingId = false;
}
