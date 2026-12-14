package com.facebook.videolite.uploader;

import com.facebook.fbuploader.Config;
import com.facebook.fbuploader.UploadResult;
import java.util.Map;
import javax.annotation.Nullable;
import org.json.JSONException;

/* loaded from: classes.dex */
public interface ServerRequestDataProvider {
    Map<String, String> getCancelRequestData$1963cfc0() throws JSONException;

    Map<String, String> getEndRequestData(JSONString jSONString) throws JSONException;

    Map<String, String> getReceiveRequestData(JSONString jSONString, Segment segment, @Nullable UploadResult uploadResult) throws JSONException;

    Map<String, String> getStartRequestData$178504ad();

    Config.Namespace getTransferNamespace();
}
