package com.oculus.graphql.facebook.calls;

import com.facebook.graphql.calls.GraphQlCallInput;

/* loaded from: classes2.dex */
public final class Bounds extends GraphQlCallInput {
    public Bounds setBleData(BleDataBounds bleDataBounds) {
        put("ble_data", bleDataBounds);
        return this;
    }

    public Bounds setCellData(CellDataBounds cellDataBounds) {
        put("cell_data", cellDataBounds);
        return this;
    }

    public Bounds setWifiData(WifiDataBounds wifiDataBounds) {
        put("wifi_data", wifiDataBounds);
        return this;
    }
}
