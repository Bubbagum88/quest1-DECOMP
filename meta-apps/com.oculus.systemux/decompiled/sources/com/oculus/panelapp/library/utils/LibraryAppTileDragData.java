package com.oculus.panelapp.library.utils;

import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.dragdrop.DragData;
import com.oculus.vrshell.SystemUXRoute;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class LibraryAppTileDragData {
    public static final int INVALID_RESOURCE_ID = 0;
    private static final String LIBRARY_APP_TILE_DRAG_DATA_TELEMETRY_ID_PREFIX = "library_app_tile_";
    private final int mDrawableResourceId;

    @Nullable
    private final String mImageUri;

    @Nullable
    private final String mPackageName;

    @Nullable
    private final SystemUXRoute mRoute;

    @Nullable
    private final String mUri;

    public LibraryAppTileDragData(int i, SystemUXRoute systemUXRoute, @Nullable String str) {
        this.mDrawableResourceId = i;
        this.mRoute = systemUXRoute;
        this.mUri = str;
        this.mPackageName = null;
        this.mImageUri = null;
    }

    public LibraryAppTileDragData(int i, String str) {
        this.mDrawableResourceId = i;
        this.mPackageName = str;
        this.mRoute = null;
        this.mUri = null;
        this.mImageUri = null;
    }

    public LibraryAppTileDragData(String str, String str2) {
        this.mImageUri = str;
        this.mPackageName = str2;
        this.mRoute = null;
        this.mUri = null;
        this.mDrawableResourceId = 0;
    }

    public int getDrawableResourceId() {
        return this.mDrawableResourceId;
    }

    @Nullable
    public String getImageUri() {
        return this.mImageUri;
    }

    public DragData getDragData() {
        SystemUXRoute systemUXRoute = this.mRoute;
        if (systemUXRoute != null) {
            return DragData.getApplicationDragData(systemUXRoute, this.mUri);
        }
        String str = this.mPackageName;
        if (str != null) {
            return DragData.getApplicationDragData(str);
        }
        throw new IllegalStateException("One of route or package name must be specified.");
    }

    public String getTelemetryId() {
        if (this.mRoute != null) {
            return LIBRARY_APP_TILE_DRAG_DATA_TELEMETRY_ID_PREFIX + this.mRoute.path();
        }
        if (this.mPackageName != null) {
            return LIBRARY_APP_TILE_DRAG_DATA_TELEMETRY_ID_PREFIX + this.mPackageName;
        }
        throw new IllegalStateException("One of route or package name must be specified.");
    }
}
