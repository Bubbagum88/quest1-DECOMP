package com.oculus.graphql.facebook.calls;

import com.facebook.graphql.calls.GraphQlCallInput;
import java.util.List;

/* loaded from: classes2.dex */
public final class WpsIndexLocalizationParams extends GraphQlCallInput {
    public WpsIndexLocalizationParams setBounds(Bounds bounds) {
        put("bounds", bounds);
        return this;
    }

    public WpsIndexLocalizationParams setCellInfo(LocationManagerCellInfo locationManagerCellInfo) {
        put("cell_info", locationManagerCellInfo);
        return this;
    }

    public WpsIndexLocalizationParams setConnectedWifiList(List list) {
        put("connected_wifi_list", list);
        return this;
    }

    public WpsIndexLocalizationParams setIndexType(String str) {
        put("index_type", str);
        return this;
    }

    public WpsIndexLocalizationParams setLocation(LatLong latLong) {
        put("location", latLong);
        return this;
    }

    public WpsIndexLocalizationParams setMaxResults(Integer num) {
        put("max_results", num);
        return this;
    }

    public WpsIndexLocalizationParams setRadius(Double d) {
        put("radius", d);
        return this;
    }

    public WpsIndexLocalizationParams setTileLevel(Integer num) {
        put("tile_level", num);
        return this;
    }

    public WpsIndexLocalizationParams setVersionCellIndex(String str) {
        put("version_cell_index", str);
        return this;
    }

    public WpsIndexLocalizationParams setVersionWifiIndex(String str) {
        put("version_wifi_index", str);
        return this;
    }

    public WpsIndexLocalizationParams setWifiScan(List list) {
        put("wifi_scan", list);
        return this;
    }
}
