package com.facebook.stetho.inspector;

import android.content.Context;
import com.facebook.stetho.inspector.protocol.ChromeDevtoolsDomain;
import com.facebook.stetho.server.SocketLike;
import com.facebook.stetho.server.SocketLikeHandler;
import com.facebook.stetho.server.http.ExactPathMatcher;
import com.facebook.stetho.server.http.HandlerRegistry;
import com.facebook.stetho.server.http.LightHttpServer;
import com.facebook.stetho.websocket.WebSocketHandler;
import java.io.IOException;

/* loaded from: classes.dex */
public class DevtoolsSocketHandler implements SocketLikeHandler {
    public final Context mContext;
    public final Iterable<ChromeDevtoolsDomain> mModules;
    public final LightHttpServer mServer;

    public DevtoolsSocketHandler(Context context, Iterable<ChromeDevtoolsDomain> iterable) {
        this.mContext = context;
        this.mModules = iterable;
        HandlerRegistry handlerRegistry = new HandlerRegistry();
        ChromeDiscoveryHandler chromeDiscoveryHandler = new ChromeDiscoveryHandler(context, "/inspector");
        handlerRegistry.register(new ExactPathMatcher("/json"), chromeDiscoveryHandler);
        handlerRegistry.register(new ExactPathMatcher("/json/version"), chromeDiscoveryHandler);
        handlerRegistry.register(new ExactPathMatcher("/json/activate/1"), chromeDiscoveryHandler);
        handlerRegistry.register(new ExactPathMatcher("/inspector"), new WebSocketHandler(new ChromeDevtoolsServer(this.mModules)));
        this.mServer = new LightHttpServer(handlerRegistry);
    }

    @Override // com.facebook.stetho.server.SocketLikeHandler
    public void onAccepted(SocketLike socketLike) throws IOException {
        this.mServer.serve(socketLike);
    }
}
