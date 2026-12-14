package com.facebook.stetho.dumpapp;

import com.facebook.acra.LogCatCollector;
import com.facebook.stetho.common.LogUtil;
import com.facebook.stetho.server.SocketLike;
import com.facebook.stetho.server.SocketLikeHandler;
import java.io.DataInputStream;
import java.io.IOException;
import java.nio.charset.Charset;
import java.util.Arrays;

/* loaded from: classes.dex */
public class DumpappSocketLikeHandler implements SocketLikeHandler {
    public static final byte[] PROTOCOL_MAGIC = {68, 85, 77, 80};
    public final Dumper mDumper;

    public DumpappSocketLikeHandler(Dumper dumper) {
        this.mDumper = dumper;
    }

    public static void dump(Dumper dumper, Framer framer, String[] strArr) throws IOException {
        try {
            framer.writeExitCode(dumper.dump(framer.mStdin, framer.mStdout, framer.mStderr, strArr));
        } catch (DumpappOutputBrokenException unused) {
        }
    }

    private void establishConversation(DataInputStream dataInputStream) throws IOException {
        byte[] bArr = new byte[4];
        dataInputStream.readFully(bArr);
        if (Arrays.equals(PROTOCOL_MAGIC, bArr)) {
            int readInt = dataInputStream.readInt();
            if (readInt == 1) {
                return;
            }
            logAndThrowProtocolException("Expected version=1; got=" + readInt);
            throw new RuntimeException("Redex: Unreachable code after no-return invoke");
        }
        logAndThrowProtocolException("Incompatible protocol, are you using an old dumpapp script?");
        throw new RuntimeException("Redex: Unreachable code after no-return invoke");
    }

    public static IOException logAndThrowProtocolException(String str) throws IOException {
        LogUtil.w(str);
        throw new IOException(str);
    }

    @Override // com.facebook.stetho.server.SocketLikeHandler
    public void onAccepted(SocketLike socketLike) throws IOException {
        DataInputStream dataInputStream = new DataInputStream(socketLike.getInput());
        establishConversation(dataInputStream);
        Framer framer = new Framer(dataInputStream, socketLike.mSocket.getOutputStream());
        dump(this.mDumper, framer, readArgs(framer));
    }

    private String[] readArgs(Framer framer) throws IOException {
        String[] strArr;
        synchronized (framer) {
            DataInputStream dataInputStream = framer.mInput;
            byte readByte = dataInputStream.readByte();
            if (readByte != 33) {
                throw new DumpappFramingException("Expected enter frame, got: " + ((int) readByte));
            }
            int readInt = dataInputStream.readInt();
            strArr = new String[readInt];
            for (int i = 0; i < readInt; i++) {
                byte[] bArr = new byte[dataInputStream.readUnsignedShort()];
                dataInputStream.readFully(bArr);
                strArr[i] = new String(bArr, Charset.forName(LogCatCollector.UTF_8_ENCODING));
            }
        }
        return strArr;
    }
}
