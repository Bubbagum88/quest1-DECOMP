package android.stats.mediametrics;

import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class Mediametrics$AudioPolicyData extends GeneratedMessageLite<Mediametrics$AudioPolicyData, Builder> implements Mediametrics$AudioPolicyDataOrBuilder {
    private static final Mediametrics$AudioPolicyData DEFAULT_INSTANCE = new Mediametrics$AudioPolicyData();
    private static volatile Parser<Mediametrics$AudioPolicyData> PARSER;
    private int bitField0_;
    private int status_ = 0;
    private String requestSource_ = "";
    private String requestPackage_ = "";
    private int requestSession_ = 0;
    private String requestDevice_ = "";
    private String activeSource_ = "";
    private String activePackage_ = "";
    private int activeSession_ = 0;
    private String activeDevice_ = "";

    private Mediametrics$AudioPolicyData() {
    }

    public boolean hasStatus() {
        return (this.bitField0_ & 1) == 1;
    }

    public boolean hasRequestSource() {
        return (this.bitField0_ & 2) == 2;
    }

    public String getRequestSource() {
        return this.requestSource_;
    }

    public boolean hasRequestPackage() {
        return (this.bitField0_ & 4) == 4;
    }

    public String getRequestPackage() {
        return this.requestPackage_;
    }

    public boolean hasRequestSession() {
        return (this.bitField0_ & 8) == 8;
    }

    public boolean hasRequestDevice() {
        return (this.bitField0_ & 16) == 16;
    }

    public String getRequestDevice() {
        return this.requestDevice_;
    }

    public boolean hasActiveSource() {
        return (this.bitField0_ & 32) == 32;
    }

    public String getActiveSource() {
        return this.activeSource_;
    }

    public boolean hasActivePackage() {
        return (this.bitField0_ & 64) == 64;
    }

    public String getActivePackage() {
        return this.activePackage_;
    }

    public boolean hasActiveSession() {
        return (this.bitField0_ & 128) == 128;
    }

    public boolean hasActiveDevice() {
        return (this.bitField0_ & 256) == 256;
    }

    public String getActiveDevice() {
        return this.activeDevice_;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeInt32(1, this.status_);
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeString(2, getRequestSource());
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeString(3, getRequestPackage());
        }
        if ((this.bitField0_ & 8) == 8) {
            codedOutputStream.writeInt32(4, this.requestSession_);
        }
        if ((this.bitField0_ & 16) == 16) {
            codedOutputStream.writeString(5, getRequestDevice());
        }
        if ((this.bitField0_ & 32) == 32) {
            codedOutputStream.writeString(6, getActiveSource());
        }
        if ((this.bitField0_ & 64) == 64) {
            codedOutputStream.writeString(7, getActivePackage());
        }
        if ((this.bitField0_ & 128) == 128) {
            codedOutputStream.writeInt32(8, this.activeSession_);
        }
        if ((this.bitField0_ & 256) == 256) {
            codedOutputStream.writeString(9, getActiveDevice());
        }
        this.unknownFields.writeTo(codedOutputStream);
    }

    @Override // com.google.protobuf.MessageLite
    public int getSerializedSize() {
        int i = this.memoizedSerializedSize;
        if (i != -1) {
            return i;
        }
        int computeInt32Size = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeInt32Size(1, this.status_) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeInt32Size += CodedOutputStream.computeStringSize(2, getRequestSource());
        }
        if ((this.bitField0_ & 4) == 4) {
            computeInt32Size += CodedOutputStream.computeStringSize(3, getRequestPackage());
        }
        if ((this.bitField0_ & 8) == 8) {
            computeInt32Size += CodedOutputStream.computeInt32Size(4, this.requestSession_);
        }
        if ((this.bitField0_ & 16) == 16) {
            computeInt32Size += CodedOutputStream.computeStringSize(5, getRequestDevice());
        }
        if ((this.bitField0_ & 32) == 32) {
            computeInt32Size += CodedOutputStream.computeStringSize(6, getActiveSource());
        }
        if ((this.bitField0_ & 64) == 64) {
            computeInt32Size += CodedOutputStream.computeStringSize(7, getActivePackage());
        }
        if ((this.bitField0_ & 128) == 128) {
            computeInt32Size += CodedOutputStream.computeInt32Size(8, this.activeSession_);
        }
        if ((this.bitField0_ & 256) == 256) {
            computeInt32Size += CodedOutputStream.computeStringSize(9, getActiveDevice());
        }
        int serializedSize = computeInt32Size + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public static final class Builder extends GeneratedMessageLite.Builder<Mediametrics$AudioPolicyData, Builder> implements Mediametrics$AudioPolicyDataOrBuilder {
        /* synthetic */ Builder(Mediametrics$1 mediametrics$1) {
            this();
        }

        private Builder() {
            super(Mediametrics$AudioPolicyData.DEFAULT_INSTANCE);
        }
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        Mediametrics$1 mediametrics$1 = null;
        switch (Mediametrics$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new Mediametrics$AudioPolicyData();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(mediametrics$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                Mediametrics$AudioPolicyData mediametrics$AudioPolicyData = (Mediametrics$AudioPolicyData) obj2;
                this.status_ = visitor.visitInt(hasStatus(), this.status_, mediametrics$AudioPolicyData.hasStatus(), mediametrics$AudioPolicyData.status_);
                this.requestSource_ = visitor.visitString(hasRequestSource(), this.requestSource_, mediametrics$AudioPolicyData.hasRequestSource(), mediametrics$AudioPolicyData.requestSource_);
                this.requestPackage_ = visitor.visitString(hasRequestPackage(), this.requestPackage_, mediametrics$AudioPolicyData.hasRequestPackage(), mediametrics$AudioPolicyData.requestPackage_);
                this.requestSession_ = visitor.visitInt(hasRequestSession(), this.requestSession_, mediametrics$AudioPolicyData.hasRequestSession(), mediametrics$AudioPolicyData.requestSession_);
                this.requestDevice_ = visitor.visitString(hasRequestDevice(), this.requestDevice_, mediametrics$AudioPolicyData.hasRequestDevice(), mediametrics$AudioPolicyData.requestDevice_);
                this.activeSource_ = visitor.visitString(hasActiveSource(), this.activeSource_, mediametrics$AudioPolicyData.hasActiveSource(), mediametrics$AudioPolicyData.activeSource_);
                this.activePackage_ = visitor.visitString(hasActivePackage(), this.activePackage_, mediametrics$AudioPolicyData.hasActivePackage(), mediametrics$AudioPolicyData.activePackage_);
                this.activeSession_ = visitor.visitInt(hasActiveSession(), this.activeSession_, mediametrics$AudioPolicyData.hasActiveSession(), mediametrics$AudioPolicyData.activeSession_);
                this.activeDevice_ = visitor.visitString(hasActiveDevice(), this.activeDevice_, mediametrics$AudioPolicyData.hasActiveDevice(), mediametrics$AudioPolicyData.activeDevice_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= mediametrics$AudioPolicyData.bitField0_;
                }
                return this;
            case 6:
                CodedInputStream codedInputStream = (CodedInputStream) obj;
                boolean z = false;
                while (!z) {
                    try {
                        int readTag = codedInputStream.readTag();
                        if (readTag != 0) {
                            if (readTag == 8) {
                                this.bitField0_ |= 1;
                                this.status_ = codedInputStream.readInt32();
                            } else if (readTag == 18) {
                                String readString = codedInputStream.readString();
                                this.bitField0_ |= 2;
                                this.requestSource_ = readString;
                            } else if (readTag == 26) {
                                String readString2 = codedInputStream.readString();
                                this.bitField0_ |= 4;
                                this.requestPackage_ = readString2;
                            } else if (readTag == 32) {
                                this.bitField0_ |= 8;
                                this.requestSession_ = codedInputStream.readInt32();
                            } else if (readTag == 42) {
                                String readString3 = codedInputStream.readString();
                                this.bitField0_ |= 16;
                                this.requestDevice_ = readString3;
                            } else if (readTag == 50) {
                                String readString4 = codedInputStream.readString();
                                this.bitField0_ |= 32;
                                this.activeSource_ = readString4;
                            } else if (readTag == 58) {
                                String readString5 = codedInputStream.readString();
                                this.bitField0_ |= 64;
                                this.activePackage_ = readString5;
                            } else if (readTag == 64) {
                                this.bitField0_ |= 128;
                                this.activeSession_ = codedInputStream.readInt32();
                            } else if (readTag != 74) {
                                if (!parseUnknownField(readTag, codedInputStream)) {
                                }
                            } else {
                                String readString6 = codedInputStream.readString();
                                this.bitField0_ |= 256;
                                this.activeDevice_ = readString6;
                            }
                        }
                        z = true;
                    } catch (InvalidProtocolBufferException e) {
                        throw new RuntimeException(e.setUnfinishedMessage(this));
                    } catch (IOException e2) {
                        throw new RuntimeException(new InvalidProtocolBufferException(e2.getMessage()).setUnfinishedMessage(this));
                    }
                }
                break;
            case R.styleable.FontFamilyFont_fontVariationSettings /* 7 */:
                break;
            case R.styleable.FontFamilyFont_fontWeight /* 8 */:
                if (PARSER == null) {
                    synchronized (Mediametrics$AudioPolicyData.class) {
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

    public static Mediametrics$AudioPolicyData getDefaultInstance() {
        return DEFAULT_INSTANCE;
    }

    public static Parser<Mediametrics$AudioPolicyData> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }
}
