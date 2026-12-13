package com.oculus.deviceconfigclient;

import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class SnapshotQuery {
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

    public static SnapshotQuery createWithAllEnabled() {
        SnapshotQuery query = new SnapshotQuery();
        query.Header = true;
        query.Footer = true;
        query.ParamsMapVersion = true;
        query.SummaryPerType = true;
        query.ValueForSerialization = true;
        query.ValueSetFlag = true;
        query.ExposureLogged = true;
        query.Sessionless = true;
        query.LoggingId = true;
        return query;
    }
}
