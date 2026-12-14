package com.oculus.localmedia;

import android.util.Log;
import com.oculus.authapi.AuthPrivateContract;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public class MediaQuery {
    private static final int DEFAULT_PAGE_SIZE = 1000;
    public String Cursor;
    public int DepthLevel;
    public int DepthOriginalLevel;
    public int DepthSize;
    public int DeviceId;
    public String ExternalHost;
    public String Filters;
    public boolean IsSortAscending;
    public String MediaId;
    public String Path;
    public String QueryId;
    public int Size;
    public MediaSort Sort;
    public int Types;

    private MediaQuery(String str, int i, String str2, int i2, String str3, MediaSort mediaSort, boolean z, String str4, int i3, int i4, int i5, String str5, int i6, String str6) {
        this.QueryId = str;
        this.Types = i;
        this.Size = i2;
        this.Cursor = str3;
        this.Sort = mediaSort;
        this.IsSortAscending = z;
        this.Filters = str4;
        this.DepthLevel = i3;
        this.DepthOriginalLevel = i4;
        this.DepthSize = i5;
        this.DeviceId = i6;
        this.MediaId = str5;
        this.ExternalHost = str6;
        this.Path = this.DeviceId == 0 ? MediaQueryUtils.normalizePath(str2) : str2;
    }

    public static Builder builder() {
        return new Builder();
    }

    public JSONObject toJSON() {
        JSONObject jSONObject = new JSONObject();
        try {
            if (this.QueryId != null) {
                jSONObject.put("queryId", this.QueryId);
            }
            jSONObject.put(AuthPrivateContract.EXTRA_TYPE, MediaQueryUtils.serializeMediaTypes(this.Types));
            jSONObject.put("device", this.DeviceId);
            jSONObject.put("depth", this.QueryId);
            jSONObject.put("size", this.Size);
            if (this.Cursor != null) {
                jSONObject.put("index", this.Cursor);
            }
            jSONObject.put("sort", this.Sort.toString().toLowerCase());
            jSONObject.put("order", this.IsSortAscending);
            if (this.Path != null) {
                jSONObject.put("path", this.Path);
            }
            if (this.DepthSize > 0) {
                jSONObject.put("depthsize", this.DepthSize);
            }
            if (this.Filters != null) {
                jSONObject.put("filters", this.Filters);
            }
            if (this.MediaId != null) {
                jSONObject.put("mediaId", this.MediaId);
            }
            return jSONObject;
        } catch (JSONException unused) {
            Log.e(LocalMediaManager.TAG, "Could not serialize to JSON query");
            return null;
        }
    }

    public boolean isSmartQuery() {
        return MediaSmartQueryUtils.getSmartQueryType(this.Path) != null;
    }

    public String toString() {
        return toJSON().toString();
    }

    public static class Builder {
        private int Types;
        private String QueryId = "";
        private int Size = Integer.MAX_VALUE;
        private String Cursor = null;
        private MediaSort Sort = MediaSort.NAME;
        private boolean IsSortAscending = false;
        private String Filters = "";
        private String Path = null;
        private int DepthLevel = 0;
        private int DepthOriginalLevel = 0;
        private int DepthSize = 0;
        private int DeviceId = 0;
        private String MediaId = "";
        private String ExternalHost = null;

        public static Builder fromJson(String str) {
            Builder builder = new Builder();
            try {
                JSONObject jSONObject = new JSONObject(str);
                builder.QueryId = jSONObject.optString("queryId", "");
                builder.Types = MediaQueryUtils.parseMediaTypes(jSONObject.optString(AuthPrivateContract.EXTRA_TYPE, ""));
                builder.DeviceId = jSONObject.optInt("device", 0);
                builder.Path = jSONObject.optString("path", null);
                builder.DepthLevel = jSONObject.optInt("depth", 0);
                builder.DepthSize = jSONObject.optInt("depthsize", 0);
                builder.Size = jSONObject.optInt("size", 0);
                builder.Cursor = jSONObject.optString("index", null);
                builder.Sort = MediaQueryUtils.parseSortType(jSONObject.optString("sort", ""));
                builder.IsSortAscending = jSONObject.optBoolean("order", jSONObject.optBoolean("asc", true));
                builder.Filters = jSONObject.optString("filters", "");
                builder.MediaId = jSONObject.optString("mediaId", "");
                return builder;
            } catch (Exception unused) {
                throw new IllegalArgumentException("Invalid query json : " + str);
            }
        }

        public static Builder fromType(MediaType mediaType) {
            Builder builder = new Builder();
            builder.Types = mediaType.getValue();
            return builder;
        }

        public static Builder fromMedia(MediaType mediaType, String str) {
            Builder builder = new Builder();
            builder.Types = mediaType.getValue();
            builder.MediaId = str;
            return builder;
        }

        public static Builder fromQuery(MediaQuery mediaQuery) {
            Builder builder = new Builder();
            builder.Types = mediaQuery.Types;
            builder.Size = mediaQuery.Size;
            builder.Cursor = mediaQuery.Cursor;
            builder.Sort = mediaQuery.Sort;
            builder.IsSortAscending = mediaQuery.IsSortAscending;
            builder.Filters = mediaQuery.Filters;
            builder.Path = mediaQuery.Path;
            builder.DepthLevel = mediaQuery.DepthLevel;
            builder.DepthOriginalLevel = mediaQuery.DepthOriginalLevel;
            builder.DepthSize = mediaQuery.DepthSize;
            builder.DeviceId = mediaQuery.DeviceId;
            builder.MediaId = mediaQuery.MediaId;
            return builder;
        }

        public Builder addType(MediaType mediaType) {
            this.Types = mediaType.getValue() | this.Types;
            return this;
        }

        public Builder setSize(int i) {
            this.Size = i;
            return this;
        }

        public Builder setCursor(String str) {
            this.Cursor = str;
            return this;
        }

        public Builder setSort(MediaSort mediaSort) {
            this.Sort = mediaSort;
            return this;
        }

        public Builder setIsSortAscending(boolean z) {
            this.IsSortAscending = z;
            return this;
        }

        public Builder setFilters(String str) {
            this.Filters = str;
            return this;
        }

        public Builder setExternalHost(String str) {
            this.ExternalHost = str;
            return this;
        }

        public Builder recurse(String str) {
            this.Path = str;
            this.DepthLevel--;
            if (this.DepthLevel == 0) {
                this.Types &= MediaType.FOLDER.getValue() ^ (-1);
                if (this.Types == 0) {
                    this.Types = MediaType.IMAGE.getValue() | MediaType.VIDEO.getValue();
                }
                int i = this.DepthSize;
                if (i == 0) {
                    i = this.Size;
                }
                this.Size = i;
            }
            return this;
        }

        public MediaQuery build() {
            if (this.Types == 0) {
                Log.e(LocalMediaManager.TAG, "Media Query need to contain at least one type");
                return null;
            }
            if (this.Size <= 0) {
                this.Size = MediaQuery.DEFAULT_PAGE_SIZE;
            }
            int i = this.DepthLevel;
            if (i > 0 && this.DepthOriginalLevel == 0) {
                this.DepthOriginalLevel = i;
            }
            return new MediaQuery(this.QueryId, this.Types, this.Path, this.Size, this.Cursor, this.Sort, this.IsSortAscending, this.Filters, this.DepthLevel, this.DepthOriginalLevel, this.DepthSize, this.MediaId, this.DeviceId, this.ExternalHost);
        }
    }
}
