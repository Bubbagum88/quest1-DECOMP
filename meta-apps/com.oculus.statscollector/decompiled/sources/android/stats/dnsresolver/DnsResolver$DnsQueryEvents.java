package android.stats.dnsresolver;

import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.ExtensionRegistryLite;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.Internal;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class DnsResolver$DnsQueryEvents extends GeneratedMessageLite<DnsResolver$DnsQueryEvents, Builder> implements DnsResolver$DnsQueryEventsOrBuilder {
    private static final DnsResolver$DnsQueryEvents DEFAULT_INSTANCE = new DnsResolver$DnsQueryEvents();
    private static volatile Parser<DnsResolver$DnsQueryEvents> PARSER;
    private Internal.ProtobufList<DnsResolver$DnsQueryEvent> dnsQueryEvent_ = GeneratedMessageLite.emptyProtobufList();

    private DnsResolver$DnsQueryEvents() {
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        for (int i = 0; i < this.dnsQueryEvent_.size(); i++) {
            codedOutputStream.writeMessage(1, this.dnsQueryEvent_.get(i));
        }
        this.unknownFields.writeTo(codedOutputStream);
    }

    @Override // com.google.protobuf.MessageLite
    public int getSerializedSize() {
        int i = this.memoizedSerializedSize;
        if (i != -1) {
            return i;
        }
        int i2 = 0;
        for (int i3 = 0; i3 < this.dnsQueryEvent_.size(); i3++) {
            i2 += CodedOutputStream.computeMessageSize(1, this.dnsQueryEvent_.get(i3));
        }
        int serializedSize = i2 + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public static final class Builder extends GeneratedMessageLite.Builder<DnsResolver$DnsQueryEvents, Builder> implements DnsResolver$DnsQueryEventsOrBuilder {
        /* synthetic */ Builder(DnsResolver$1 dnsResolver$1) {
            this();
        }

        private Builder() {
            super(DnsResolver$DnsQueryEvents.DEFAULT_INSTANCE);
        }
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        DnsResolver$1 dnsResolver$1 = null;
        switch (DnsResolver$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new DnsResolver$DnsQueryEvents();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                this.dnsQueryEvent_.makeImmutable();
                return null;
            case 4:
                return new Builder(dnsResolver$1);
            case 5:
                this.dnsQueryEvent_ = ((GeneratedMessageLite.Visitor) obj).visitList(this.dnsQueryEvent_, ((DnsResolver$DnsQueryEvents) obj2).dnsQueryEvent_);
                GeneratedMessageLite.MergeFromVisitor mergeFromVisitor = GeneratedMessageLite.MergeFromVisitor.INSTANCE;
                return this;
            case 6:
                CodedInputStream codedInputStream = (CodedInputStream) obj;
                ExtensionRegistryLite extensionRegistryLite = (ExtensionRegistryLite) obj2;
                boolean z = false;
                while (!z) {
                    try {
                        try {
                            int readTag = codedInputStream.readTag();
                            if (readTag != 0) {
                                if (readTag != 10) {
                                    if (!parseUnknownField(readTag, codedInputStream)) {
                                    }
                                } else {
                                    if (!this.dnsQueryEvent_.isModifiable()) {
                                        this.dnsQueryEvent_ = GeneratedMessageLite.mutableCopy(this.dnsQueryEvent_);
                                    }
                                    this.dnsQueryEvent_.add((DnsResolver$DnsQueryEvent) codedInputStream.readMessage(DnsResolver$DnsQueryEvent.parser(), extensionRegistryLite));
                                }
                            }
                            z = true;
                        } catch (InvalidProtocolBufferException e) {
                            throw new RuntimeException(e.setUnfinishedMessage(this));
                        }
                    } catch (IOException e2) {
                        throw new RuntimeException(new InvalidProtocolBufferException(e2.getMessage()).setUnfinishedMessage(this));
                    }
                }
                break;
            case R.styleable.FontFamilyFont_fontVariationSettings /* 7 */:
                break;
            case R.styleable.FontFamilyFont_fontWeight /* 8 */:
                if (PARSER == null) {
                    synchronized (DnsResolver$DnsQueryEvents.class) {
                        if (PARSER == null) {
                            PARSER = new GeneratedMessageLite.DefaultInstanceBasedParser(DEFAULT_INSTANCE);
                        }
                    }
                }
                return PARSER;
            default:
                throw new UnsupportedOperationException();
        }
        return DEFAULT_INSTANCE;
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    public static DnsResolver$DnsQueryEvents getDefaultInstance() {
        return DEFAULT_INSTANCE;
    }

    public static Parser<DnsResolver$DnsQueryEvents> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }
}
