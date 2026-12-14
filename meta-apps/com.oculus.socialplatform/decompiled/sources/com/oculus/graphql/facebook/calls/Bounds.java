package com.oculus.graphql.facebook.calls;

import com.facebook.graphql.calls.GraphQlCallInput;
import com.facebook.redex.annotations.MethodMeta;
import javax.annotation.Nullable;

/* loaded from: classes2.dex */
public final class Bounds extends GraphQlCallInput {
    @MethodMeta(constantTypes = "S", constantValues = "ble_data")
    public Bounds setBleData(@Nullable BleDataBounds bleDataBounds) {
        put("ble_data", bleDataBounds);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "cell_data")
    public Bounds setCellData(@Nullable CellDataBounds cellDataBounds) {
        put("cell_data", cellDataBounds);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "wifi_data")
    public Bounds setWifiData(@Nullable WifiDataBounds wifiDataBounds) {
        put("wifi_data", wifiDataBounds);
        return this;
    }
}
