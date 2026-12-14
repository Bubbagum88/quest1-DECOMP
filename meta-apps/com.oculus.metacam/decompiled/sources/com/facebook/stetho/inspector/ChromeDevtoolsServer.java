package com.facebook.stetho.inspector;

import com.facebook.stetho.common.LogRedirector;
import com.facebook.stetho.common.Utf8Charset;
import com.facebook.stetho.inspector.jsonrpc.JsonRpcException;
import com.facebook.stetho.inspector.jsonrpc.JsonRpcPeer;
import com.facebook.stetho.inspector.jsonrpc.protocol.JsonRpcError;
import com.facebook.stetho.inspector.jsonrpc.protocol.JsonRpcRequest;
import com.facebook.stetho.inspector.jsonrpc.protocol.JsonRpcResponse;
import com.facebook.stetho.inspector.protocol.ChromeDevtoolsDomain;
import com.facebook.stetho.json.ObjectMapper;
import com.facebook.stetho.websocket.FrameHelper;
import com.facebook.stetho.websocket.SimpleSession;
import com.facebook.stetho.websocket.WebSocketSession;
import java.io.IOException;
import java.util.Collections;
import java.util.HashMap;
import java.util.Map;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public class ChromeDevtoolsServer {
    public final MethodDispatcher mMethodDispatcher;
    public final ObjectMapper mObjectMapper;
    public final Map<SimpleSession, JsonRpcPeer> mPeers = Collections.synchronizedMap(new HashMap());

    /* renamed from: com.facebook.stetho.inspector.ChromeDevtoolsServer$1, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass1 {
        public static final /* synthetic */ int[] $SwitchMap$com$facebook$stetho$inspector$jsonrpc$protocol$JsonRpcError$ErrorCode;

        static {
            int[] iArr = new int[JsonRpcError.ErrorCode.values().length];
            $SwitchMap$com$facebook$stetho$inspector$jsonrpc$protocol$JsonRpcError$ErrorCode = iArr;
            try {
                iArr[JsonRpcError.ErrorCode.METHOD_NOT_FOUND.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
        }
    }

    public ChromeDevtoolsServer(Iterable<ChromeDevtoolsDomain> iterable) {
        ObjectMapper objectMapper = new ObjectMapper();
        this.mObjectMapper = objectMapper;
        this.mMethodDispatcher = new MethodDispatcher(objectMapper, iterable);
    }

    public static void closeSafely(ChromeDevtoolsServer chromeDevtoolsServer, WebSocketSession webSocketSession, int i, String str) {
        WebSocketSession.sendClose(webSocketSession, i, str);
        webSocketSession.markAndSignalClosed(i, str);
    }

    public static void handleRemoteMessage(ChromeDevtoolsServer chromeDevtoolsServer, JsonRpcPeer jsonRpcPeer, String str) throws IOException, MessageHandlingException, JSONException {
        JSONObject jSONObject;
        JSONObject jSONObject2;
        String jSONObject3;
        JSONObject jSONObject4 = new JSONObject(str);
        if (jSONObject4.has("method")) {
            ObjectMapper objectMapper = chromeDevtoolsServer.mObjectMapper;
            JsonRpcRequest jsonRpcRequest = (JsonRpcRequest) objectMapper.convertValue(jSONObject4, JsonRpcRequest.class);
            try {
                jSONObject2 = chromeDevtoolsServer.mMethodDispatcher.dispatch(jsonRpcPeer, jsonRpcRequest.method, jsonRpcRequest.params);
                jSONObject = null;
            } catch (JsonRpcException e) {
                JsonRpcError jsonRpcError = e.mErrorMessage;
                if (AnonymousClass1.$SwitchMap$com$facebook$stetho$inspector$jsonrpc$protocol$JsonRpcError$ErrorCode[jsonRpcError.code.ordinal()] != 1) {
                    LogRedirector.w("ChromeDevtoolsServer", "Error processing remote message", e);
                } else {
                    LogRedirector.d("ChromeDevtoolsServer", "Method not implemented: " + jsonRpcError.message);
                }
                jSONObject = (JSONObject) objectMapper.convertValue(e.mErrorMessage, JSONObject.class);
                jSONObject2 = null;
            }
            Long l = jsonRpcRequest.id;
            if (l != null) {
                JsonRpcResponse jsonRpcResponse = new JsonRpcResponse();
                jsonRpcResponse.id = l.longValue();
                jsonRpcResponse.result = jSONObject2;
                jsonRpcResponse.error = jSONObject;
                try {
                    jSONObject3 = ((JSONObject) objectMapper.convertValue(jsonRpcResponse, JSONObject.class)).toString();
                } catch (OutOfMemoryError e2) {
                    jsonRpcResponse.result = null;
                    jsonRpcResponse.error = (JSONObject) objectMapper.convertValue(e2.getMessage(), JSONObject.class);
                    jSONObject3 = ((JSONObject) objectMapper.convertValue(jsonRpcResponse, JSONObject.class)).toString();
                }
                WebSocketSession webSocketSession = jsonRpcPeer.mPeer;
                byte[] encodeUTF8 = Utf8Charset.encodeUTF8(jSONObject3);
                WebSocketSession.doWrite(webSocketSession, FrameHelper.createSimpleFrame((byte) 1, encodeUTF8, encodeUTF8.length));
                return;
            }
            return;
        }
        if (jSONObject4.has("result")) {
            chromeDevtoolsServer.handleRemoteResponse(jsonRpcPeer, jSONObject4);
            throw new RuntimeException("Redex: Unreachable code after no-return invoke");
        }
        throw new MessageHandlingException("Improper JSON-RPC message: " + str);
    }

    private void handleRemoteResponse(JsonRpcPeer jsonRpcPeer, JSONObject jSONObject) throws MismatchedResponseException {
        JsonRpcResponse jsonRpcResponse = (JsonRpcResponse) this.mObjectMapper.convertValue(jSONObject, JsonRpcResponse.class);
        if (jsonRpcPeer.getAndRemovePendingRequest(jsonRpcResponse.id) != null) {
            throw new NullPointerException("callback");
        }
        throw new MismatchedResponseException(jsonRpcResponse.id);
    }
}
