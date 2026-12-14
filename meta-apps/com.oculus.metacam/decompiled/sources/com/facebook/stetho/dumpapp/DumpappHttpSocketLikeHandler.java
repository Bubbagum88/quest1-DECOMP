package com.facebook.stetho.dumpapp;

import com.facebook.stetho.server.SocketLike;
import com.facebook.stetho.server.SocketLikeHandler;
import com.facebook.stetho.server.http.ExactPathMatcher;
import com.facebook.stetho.server.http.HandlerRegistry;
import com.facebook.stetho.server.http.HttpHandler;
import com.facebook.stetho.server.http.LightHttpBody;
import com.facebook.stetho.server.http.LightHttpRequest;
import com.facebook.stetho.server.http.LightHttpResponse;
import com.facebook.stetho.server.http.LightHttpServer;
import com.facebook.tigon.iface.TigonRequest;
import java.io.ByteArrayInputStream;
import java.io.ByteArrayOutputStream;
import java.io.IOException;
import java.util.List;

@Deprecated
/* loaded from: classes.dex */
public class DumpappHttpSocketLikeHandler implements SocketLikeHandler {
    public final LightHttpServer mServer;

    public static class DumpappLegacyHttpHandler implements HttpHandler {
        public final Dumper mDumper;

        public DumpappLegacyHttpHandler(Dumper dumper) {
            this.mDumper = dumper;
        }

        @Override // com.facebook.stetho.server.http.HttpHandler
        public boolean handleRequest(SocketLike socketLike, LightHttpRequest lightHttpRequest, LightHttpResponse lightHttpResponse) throws IOException {
            String str = lightHttpRequest.method;
            boolean equals = TigonRequest.POST.equals(str);
            boolean z = !equals && TigonRequest.GET.equals(str);
            if (!z && !equals) {
                lightHttpResponse.code = 501;
                lightHttpResponse.reasonPhrase = "Not implemented";
                lightHttpResponse.body = LightHttpBody.create(str + " not implemented", "text/plain");
                return true;
            }
            List<String> queryParameters = lightHttpRequest.uri.getQueryParameters("argv");
            ByteArrayOutputStream byteArrayOutputStream = new ByteArrayOutputStream();
            Framer framer = new Framer(new ByteArrayInputStream(new byte[0]), byteArrayOutputStream);
            String str2 = equals ? "ERROR" : "WARNING";
            framer.mStderr.println("*** " + str2 + ": Using legacy HTTP protocol; update dumpapp script! ***");
            if (z) {
                DumpappSocketLikeHandler.dump(this.mDumper, framer, (String[]) queryParameters.toArray(new String[queryParameters.size()]));
            } else {
                framer.writeExitCode(1);
            }
            lightHttpResponse.code = 200;
            lightHttpResponse.reasonPhrase = "OK";
            lightHttpResponse.addHeader("Access-Control-Allow-Origin", "*");
            lightHttpResponse.body = new LightHttpBody.AnonymousClass1("application/octet-stream", byteArrayOutputStream.toByteArray());
            return true;
        }
    }

    public DumpappHttpSocketLikeHandler(Dumper dumper) {
        HandlerRegistry handlerRegistry = new HandlerRegistry();
        handlerRegistry.register(new ExactPathMatcher("/dumpapp"), new DumpappLegacyHttpHandler(dumper));
        this.mServer = new LightHttpServer(handlerRegistry);
    }

    @Override // com.facebook.stetho.server.SocketLikeHandler
    public void onAccepted(SocketLike socketLike) throws IOException {
        this.mServer.serve(socketLike);
    }
}
