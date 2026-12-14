package com.facebook.stetho.server;

import android.content.Context;
import android.net.LocalSocket;
import com.facebook.stetho.Stetho;
import com.facebook.stetho.dumpapp.DumpappHttpSocketLikeHandler;
import com.facebook.stetho.dumpapp.DumpappSocketLikeHandler;
import com.facebook.stetho.dumpapp.Dumper;
import com.facebook.stetho.dumpapp.DumperPlugin;
import com.facebook.stetho.inspector.DevtoolsSocketHandler;
import com.facebook.stetho.inspector.protocol.ChromeDevtoolsDomain;
import com.facebook.stetho.server.ProtocolDetectingSocketHandler;
import java.io.IOException;
import javax.annotation.Nonnull;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public class LazySocketHandler implements SocketHandler {

    @Nullable
    public SocketHandler mSocketHandler;
    public final Stetho.Initializer.RealSocketHandlerFactory mSocketHandlerFactory;

    public LazySocketHandler(Stetho.Initializer.RealSocketHandlerFactory realSocketHandlerFactory) {
        this.mSocketHandlerFactory = realSocketHandlerFactory;
    }

    @Nonnull
    private synchronized SocketHandler getSocketHandler() {
        SocketHandler socketHandler;
        SocketHandler socketHandler2 = this.mSocketHandler;
        socketHandler = socketHandler2;
        if (socketHandler2 == null) {
            Stetho.Initializer initializer = Stetho.Initializer.this;
            Context context = initializer.mContext;
            ProtocolDetectingSocketHandler protocolDetectingSocketHandler = new ProtocolDetectingSocketHandler(context);
            Iterable<DumperPlugin> dumperPlugins = initializer.getDumperPlugins();
            if (dumperPlugins != null) {
                Dumper dumper = new Dumper(dumperPlugins);
                protocolDetectingSocketHandler.addHandler(new ProtocolDetectingSocketHandler.ExactMagicMatcher(DumpappSocketLikeHandler.PROTOCOL_MAGIC), new DumpappSocketLikeHandler(dumper));
                DumpappHttpSocketLikeHandler dumpappHttpSocketLikeHandler = new DumpappHttpSocketLikeHandler(dumper);
                protocolDetectingSocketHandler.addHandler(new ProtocolDetectingSocketHandler.ExactMagicMatcher("GET /dumpapp".getBytes()), dumpappHttpSocketLikeHandler);
                protocolDetectingSocketHandler.addHandler(new ProtocolDetectingSocketHandler.ExactMagicMatcher("POST /dumpapp".getBytes()), dumpappHttpSocketLikeHandler);
            }
            Iterable<ChromeDevtoolsDomain> inspectorModules = initializer.getInspectorModules();
            if (inspectorModules != null) {
                protocolDetectingSocketHandler.addHandler(new ProtocolDetectingSocketHandler.AlwaysMatchMatcher(), new DevtoolsSocketHandler(context, inspectorModules));
            }
            this.mSocketHandler = protocolDetectingSocketHandler;
            socketHandler = protocolDetectingSocketHandler;
        }
        return socketHandler;
    }

    @Override // com.facebook.stetho.server.SocketHandler
    public void onAccepted(LocalSocket localSocket) throws IOException {
        getSocketHandler().onAccepted(localSocket);
    }
}
