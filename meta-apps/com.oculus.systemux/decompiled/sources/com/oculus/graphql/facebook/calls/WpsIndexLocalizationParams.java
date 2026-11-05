package com.oculus.graphql.facebook.calls;

import com.facebook.graphql.calls.GraphQlCallInput;
import com.facebook.redex.annotations.MethodMeta;
import com.oculus.common.dragdrop.DragEvent;
import java.util.List;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public final class WpsIndexLocalizationParams extends GraphQlCallInput {
    @MethodMeta(constantTypes = "S", constantValues = "version_wifi_index")
    public WpsIndexLocalizationParams setVersionWifiIndex(@WpsWiFiIndexVersion @Nullable String str) {
        put("version_wifi_index", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "version_cell_index")
    public WpsIndexLocalizationParams setVersionCellIndex(@WpsCellIndexVersion @Nullable String str) {
        put("version_cell_index", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "wifi_scan")
    public WpsIndexLocalizationParams setWifiScan(@Nullable List<RawLocationHistoryWifi> list) {
        put("wifi_scan", list);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "cell_info")
    public WpsIndexLocalizationParams setCellInfo(@Nullable LocationManagerCellInfo locationManagerCellInfo) {
        put("cell_info", locationManagerCellInfo);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = DragEvent.DRAG_EVENT_LOCATION_KEY)
    public WpsIndexLocalizationParams setLocation(@Nullable LatLong latLong) {
        put(DragEvent.DRAG_EVENT_LOCATION_KEY, latLong);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "radius")
    public WpsIndexLocalizationParams setRadius(@Nullable Double d) {
        put("radius", d);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "tile_level")
    public WpsIndexLocalizationParams setTileLevel(@Nullable Integer num) {
        put("tile_level", num);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "index_type")
    public WpsIndexLocalizationParams setIndexType(@WpsIndexType @Nullable String str) {
        put("index_type", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "max_results")
    public WpsIndexLocalizationParams setMaxResults(@Nullable Integer num) {
        put("max_results", num);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "bounds")
    public WpsIndexLocalizationParams setBounds(@Nullable Bounds bounds) {
        put("bounds", bounds);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "connected_wifi_list")
    public WpsIndexLocalizationParams setConnectedWifiList(@Nullable List<String> list) {
        put("connected_wifi_list", list);
        return this;
    }
}
