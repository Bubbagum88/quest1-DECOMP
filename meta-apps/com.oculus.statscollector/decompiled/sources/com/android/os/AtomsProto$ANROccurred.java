package com.android.os;

import android.server.ErrorSource;
import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.Internal;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class AtomsProto$ANROccurred extends GeneratedMessageLite<AtomsProto$ANROccurred, Builder> implements AtomsProto$ANROccurredOrBuilder {
    private static final AtomsProto$ANROccurred DEFAULT_INSTANCE = new AtomsProto$ANROccurred();
    private static volatile Parser<AtomsProto$ANROccurred> PARSER;
    private int bitField0_;
    private int uid_ = 0;
    private String processName_ = "";
    private String shortComponentName_ = "";
    private String reason_ = "";
    private int isInstantApp_ = 0;
    private int foregroundState_ = 0;
    private int errorSource_ = 0;
    private String packageName_ = "";

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$ANROccurred, Builder> implements AtomsProto$ANROccurredOrBuilder {
        private Builder() {
            super(AtomsProto$ANROccurred.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    public enum ForegroundState implements Internal.EnumLite {
        UNKNOWN(0),
        BACKGROUND(1),
        FOREGROUND(2);

        private static final Internal.EnumLiteMap<ForegroundState> internalValueMap = new Internal.EnumLiteMap<ForegroundState>() { // from class: com.android.os.AtomsProto.ANROccurred.ForegroundState.1
        };
        private final int value;

        ForegroundState(int i) {
            this.value = i;
        }

        public static ForegroundState forNumber(int i) {
            if (i == 0) {
                return UNKNOWN;
            }
            if (i == 1) {
                return BACKGROUND;
            }
            if (i != 2) {
                return null;
            }
            return FOREGROUND;
        }
    }

    public enum InstantApp implements Internal.EnumLite {
        UNAVAILABLE(0),
        FALSE(1),
        TRUE(2);

        private static final Internal.EnumLiteMap<InstantApp> internalValueMap = new Internal.EnumLiteMap<InstantApp>() { // from class: com.android.os.AtomsProto.ANROccurred.InstantApp.1
        };
        private final int value;

        InstantApp(int i) {
            this.value = i;
        }

        public static InstantApp forNumber(int i) {
            if (i == 0) {
                return UNAVAILABLE;
            }
            if (i == 1) {
                return FALSE;
            }
            if (i != 2) {
                return null;
            }
            return TRUE;
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$ANROccurred() {
    }

    public static Parser<AtomsProto$ANROccurred> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$ANROccurred();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$ANROccurred atomsProto$ANROccurred = (AtomsProto$ANROccurred) obj2;
                this.uid_ = visitor.visitInt(hasUid(), this.uid_, atomsProto$ANROccurred.hasUid(), atomsProto$ANROccurred.uid_);
                this.processName_ = visitor.visitString(hasProcessName(), this.processName_, atomsProto$ANROccurred.hasProcessName(), atomsProto$ANROccurred.processName_);
                this.shortComponentName_ = visitor.visitString(hasShortComponentName(), this.shortComponentName_, atomsProto$ANROccurred.hasShortComponentName(), atomsProto$ANROccurred.shortComponentName_);
                this.reason_ = visitor.visitString(hasReason(), this.reason_, atomsProto$ANROccurred.hasReason(), atomsProto$ANROccurred.reason_);
                this.isInstantApp_ = visitor.visitInt(hasIsInstantApp(), this.isInstantApp_, atomsProto$ANROccurred.hasIsInstantApp(), atomsProto$ANROccurred.isInstantApp_);
                this.foregroundState_ = visitor.visitInt(hasForegroundState(), this.foregroundState_, atomsProto$ANROccurred.hasForegroundState(), atomsProto$ANROccurred.foregroundState_);
                this.errorSource_ = visitor.visitInt(hasErrorSource(), this.errorSource_, atomsProto$ANROccurred.hasErrorSource(), atomsProto$ANROccurred.errorSource_);
                this.packageName_ = visitor.visitString(hasPackageName(), this.packageName_, atomsProto$ANROccurred.hasPackageName(), atomsProto$ANROccurred.packageName_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$ANROccurred.bitField0_;
                }
                return this;
            case 6:
                CodedInputStream codedInputStream = (CodedInputStream) obj;
                boolean z = false;
                while (!z) {
                    try {
                        try {
                            int readTag = codedInputStream.readTag();
                            if (readTag != 0) {
                                if (readTag == 8) {
                                    this.bitField0_ |= 1;
                                    this.uid_ = codedInputStream.readInt32();
                                } else if (readTag == 18) {
                                    String readString = codedInputStream.readString();
                                    this.bitField0_ |= 2;
                                    this.processName_ = readString;
                                } else if (readTag == 26) {
                                    String readString2 = codedInputStream.readString();
                                    this.bitField0_ |= 4;
                                    this.shortComponentName_ = readString2;
                                } else if (readTag == 34) {
                                    String readString3 = codedInputStream.readString();
                                    this.bitField0_ |= 8;
                                    this.reason_ = readString3;
                                } else if (readTag == 40) {
                                    int readEnum = codedInputStream.readEnum();
                                    if (InstantApp.forNumber(readEnum) == null) {
                                        super.mergeVarintField(5, readEnum);
                                    } else {
                                        this.bitField0_ |= 16;
                                        this.isInstantApp_ = readEnum;
                                    }
                                } else if (readTag == 48) {
                                    int readEnum2 = codedInputStream.readEnum();
                                    if (ForegroundState.forNumber(readEnum2) == null) {
                                        super.mergeVarintField(6, readEnum2);
                                    } else {
                                        this.bitField0_ |= 32;
                                        this.foregroundState_ = readEnum2;
                                    }
                                } else if (readTag == 56) {
                                    int readEnum3 = codedInputStream.readEnum();
                                    if (ErrorSource.forNumber(readEnum3) == null) {
                                        super.mergeVarintField(7, readEnum3);
                                    } else {
                                        this.bitField0_ |= 64;
                                        this.errorSource_ = readEnum3;
                                    }
                                } else if (readTag == 66) {
                                    String readString4 = codedInputStream.readString();
                                    this.bitField0_ |= 128;
                                    this.packageName_ = readString4;
                                } else if (!parseUnknownField(readTag, codedInputStream)) {
                                }
                            }
                            z = true;
                        } catch (IOException e) {
                            throw new RuntimeException(new InvalidProtocolBufferException(e.getMessage()).setUnfinishedMessage(this));
                        }
                    } catch (InvalidProtocolBufferException e2) {
                        throw new RuntimeException(e2.setUnfinishedMessage(this));
                    }
                }
                break;
            case R.styleable.FontFamilyFont_fontVariationSettings /* 7 */:
                break;
            case R.styleable.FontFamilyFont_fontWeight /* 8 */:
                if (PARSER == null) {
                    synchronized (AtomsProto$ANROccurred.class) {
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

    public String getPackageName() {
        return this.packageName_;
    }

    public String getProcessName() {
        return this.processName_;
    }

    public String getReason() {
        return this.reason_;
    }

    @Override // com.google.protobuf.MessageLite
    public int getSerializedSize() {
        int i = this.memoizedSerializedSize;
        if (i != -1) {
            return i;
        }
        int computeInt32Size = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeInt32Size(1, this.uid_) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeInt32Size += CodedOutputStream.computeStringSize(2, getProcessName());
        }
        if ((this.bitField0_ & 4) == 4) {
            computeInt32Size += CodedOutputStream.computeStringSize(3, getShortComponentName());
        }
        if ((this.bitField0_ & 8) == 8) {
            computeInt32Size += CodedOutputStream.computeStringSize(4, getReason());
        }
        if ((this.bitField0_ & 16) == 16) {
            computeInt32Size += CodedOutputStream.computeEnumSize(5, this.isInstantApp_);
        }
        if ((this.bitField0_ & 32) == 32) {
            computeInt32Size += CodedOutputStream.computeEnumSize(6, this.foregroundState_);
        }
        if ((this.bitField0_ & 64) == 64) {
            computeInt32Size += CodedOutputStream.computeEnumSize(7, this.errorSource_);
        }
        if ((this.bitField0_ & 128) == 128) {
            computeInt32Size += CodedOutputStream.computeStringSize(8, getPackageName());
        }
        int serializedSize = computeInt32Size + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public String getShortComponentName() {
        return this.shortComponentName_;
    }

    public boolean hasErrorSource() {
        return (this.bitField0_ & 64) == 64;
    }

    public boolean hasForegroundState() {
        return (this.bitField0_ & 32) == 32;
    }

    public boolean hasIsInstantApp() {
        return (this.bitField0_ & 16) == 16;
    }

    public boolean hasPackageName() {
        return (this.bitField0_ & 128) == 128;
    }

    public boolean hasProcessName() {
        return (this.bitField0_ & 2) == 2;
    }

    public boolean hasReason() {
        return (this.bitField0_ & 8) == 8;
    }

    public boolean hasShortComponentName() {
        return (this.bitField0_ & 4) == 4;
    }

    public boolean hasUid() {
        return (this.bitField0_ & 1) == 1;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeInt32(1, this.uid_);
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeString(2, getProcessName());
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeString(3, getShortComponentName());
        }
        if ((this.bitField0_ & 8) == 8) {
            codedOutputStream.writeString(4, getReason());
        }
        if ((this.bitField0_ & 16) == 16) {
            codedOutputStream.writeEnum(5, this.isInstantApp_);
        }
        if ((this.bitField0_ & 32) == 32) {
            codedOutputStream.writeEnum(6, this.foregroundState_);
        }
        if ((this.bitField0_ & 64) == 64) {
            codedOutputStream.writeEnum(7, this.errorSource_);
        }
        if ((this.bitField0_ & 128) == 128) {
            codedOutputStream.writeString(8, getPackageName());
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
