package com.android.os;

import android.stats.docsui.LaunchAction;
import android.stats.docsui.MimeType;
import android.stats.docsui.Root;
import com.google.protobuf.CodedInputStream;
import com.google.protobuf.CodedOutputStream;
import com.google.protobuf.GeneratedMessageLite;
import com.google.protobuf.InvalidProtocolBufferException;
import com.google.protobuf.Parser;
import com.oculus.statscollector.R;
import java.io.IOException;

/* loaded from: classes.dex */
public final class AtomsProto$DocsUILaunchReported extends GeneratedMessageLite<AtomsProto$DocsUILaunchReported, Builder> implements AtomsProto$DocsUILaunchReportedOrBuilder {
    private static final AtomsProto$DocsUILaunchReported DEFAULT_INSTANCE = new AtomsProto$DocsUILaunchReported();
    private static volatile Parser<AtomsProto$DocsUILaunchReported> PARSER;
    private int bitField0_;
    private int launchAction_ = 0;
    private boolean hasInitialUri_ = false;
    private int mimeType_ = 0;
    private int initialRoot_ = 0;

    public static final class Builder extends GeneratedMessageLite.Builder<AtomsProto$DocsUILaunchReported, Builder> implements AtomsProto$DocsUILaunchReportedOrBuilder {
        private Builder() {
            super(AtomsProto$DocsUILaunchReported.DEFAULT_INSTANCE);
        }

        /* synthetic */ Builder(AtomsProto$1 atomsProto$1) {
            this();
        }
    }

    static {
        DEFAULT_INSTANCE.makeImmutable();
    }

    private AtomsProto$DocsUILaunchReported() {
    }

    public static Parser<AtomsProto$DocsUILaunchReported> parser() {
        return DEFAULT_INSTANCE.getParserForType();
    }

    @Override // com.google.protobuf.GeneratedMessageLite
    protected final Object dynamicMethod(GeneratedMessageLite.MethodToInvoke methodToInvoke, Object obj, Object obj2) {
        AtomsProto$1 atomsProto$1 = null;
        switch (AtomsProto$1.$SwitchMap$com$google$protobuf$GeneratedMessageLite$MethodToInvoke[methodToInvoke.ordinal()]) {
            case 1:
                return new AtomsProto$DocsUILaunchReported();
            case 2:
                return DEFAULT_INSTANCE;
            case 3:
                return null;
            case 4:
                return new Builder(atomsProto$1);
            case 5:
                GeneratedMessageLite.Visitor visitor = (GeneratedMessageLite.Visitor) obj;
                AtomsProto$DocsUILaunchReported atomsProto$DocsUILaunchReported = (AtomsProto$DocsUILaunchReported) obj2;
                this.launchAction_ = visitor.visitInt(hasLaunchAction(), this.launchAction_, atomsProto$DocsUILaunchReported.hasLaunchAction(), atomsProto$DocsUILaunchReported.launchAction_);
                this.hasInitialUri_ = visitor.visitBoolean(hasHasInitialUri(), this.hasInitialUri_, atomsProto$DocsUILaunchReported.hasHasInitialUri(), atomsProto$DocsUILaunchReported.hasInitialUri_);
                this.mimeType_ = visitor.visitInt(hasMimeType(), this.mimeType_, atomsProto$DocsUILaunchReported.hasMimeType(), atomsProto$DocsUILaunchReported.mimeType_);
                this.initialRoot_ = visitor.visitInt(hasInitialRoot(), this.initialRoot_, atomsProto$DocsUILaunchReported.hasInitialRoot(), atomsProto$DocsUILaunchReported.initialRoot_);
                if (visitor == GeneratedMessageLite.MergeFromVisitor.INSTANCE) {
                    this.bitField0_ |= atomsProto$DocsUILaunchReported.bitField0_;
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
                                int readEnum = codedInputStream.readEnum();
                                if (LaunchAction.forNumber(readEnum) == null) {
                                    super.mergeVarintField(1, readEnum);
                                } else {
                                    this.bitField0_ = 1 | this.bitField0_;
                                    this.launchAction_ = readEnum;
                                }
                            } else if (readTag == 16) {
                                this.bitField0_ |= 2;
                                this.hasInitialUri_ = codedInputStream.readBool();
                            } else if (readTag == 24) {
                                int readEnum2 = codedInputStream.readEnum();
                                if (MimeType.forNumber(readEnum2) == null) {
                                    super.mergeVarintField(3, readEnum2);
                                } else {
                                    this.bitField0_ |= 4;
                                    this.mimeType_ = readEnum2;
                                }
                            } else if (readTag == 32) {
                                int readEnum3 = codedInputStream.readEnum();
                                if (Root.forNumber(readEnum3) == null) {
                                    super.mergeVarintField(4, readEnum3);
                                } else {
                                    this.bitField0_ |= 8;
                                    this.initialRoot_ = readEnum3;
                                }
                            } else if (!parseUnknownField(readTag, codedInputStream)) {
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
                    synchronized (AtomsProto$DocsUILaunchReported.class) {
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

    @Override // com.google.protobuf.MessageLite
    public int getSerializedSize() {
        int i = this.memoizedSerializedSize;
        if (i != -1) {
            return i;
        }
        int computeEnumSize = (this.bitField0_ & 1) == 1 ? 0 + CodedOutputStream.computeEnumSize(1, this.launchAction_) : 0;
        if ((this.bitField0_ & 2) == 2) {
            computeEnumSize += CodedOutputStream.computeBoolSize(2, this.hasInitialUri_);
        }
        if ((this.bitField0_ & 4) == 4) {
            computeEnumSize += CodedOutputStream.computeEnumSize(3, this.mimeType_);
        }
        if ((this.bitField0_ & 8) == 8) {
            computeEnumSize += CodedOutputStream.computeEnumSize(4, this.initialRoot_);
        }
        int serializedSize = computeEnumSize + this.unknownFields.getSerializedSize();
        this.memoizedSerializedSize = serializedSize;
        return serializedSize;
    }

    public boolean hasHasInitialUri() {
        return (this.bitField0_ & 2) == 2;
    }

    public boolean hasInitialRoot() {
        return (this.bitField0_ & 8) == 8;
    }

    public boolean hasLaunchAction() {
        return (this.bitField0_ & 1) == 1;
    }

    public boolean hasMimeType() {
        return (this.bitField0_ & 4) == 4;
    }

    @Override // com.google.protobuf.MessageLite
    public void writeTo(CodedOutputStream codedOutputStream) throws IOException {
        if ((this.bitField0_ & 1) == 1) {
            codedOutputStream.writeEnum(1, this.launchAction_);
        }
        if ((this.bitField0_ & 2) == 2) {
            codedOutputStream.writeBool(2, this.hasInitialUri_);
        }
        if ((this.bitField0_ & 4) == 4) {
            codedOutputStream.writeEnum(3, this.mimeType_);
        }
        if ((this.bitField0_ & 8) == 8) {
            codedOutputStream.writeEnum(4, this.initialRoot_);
        }
        this.unknownFields.writeTo(codedOutputStream);
    }
}
